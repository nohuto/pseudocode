/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C0005E10
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C0005D50 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppFindUnicastRoute @ 0x1C00033DC (IppFindUnicastRoute.c)
 *     IppUpdateUnicastRoute @ 0x1C0006300 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     HasPrefix @ 0x1C0010254 (HasPrefix.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  void *InterfaceByIndex; // rsi
  __int64 v9; // rbx
  __int64 CompartmentById; // rax
  void *v11; // r14
  unsigned int v12; // r13d
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r11
  _BYTE *v17; // rdx
  int UnicastRoute; // ecx
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  char v22; // al
  int v23; // eax
  __int16 v24; // [rsp+72h] [rbp-4Fh]
  unsigned __int16 v25; // [rsp+74h] [rbp-4Dh] BYREF
  __int64 v26; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-41h] BYREF
  __int64 v28; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v29; // [rsp+90h] [rbp-31h]
  __int64 v30; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-21h] BYREF

  v26 = 0LL;
  v30 = 0LL;
  result = a3;
  v29 = a3;
  v28 = 0LL;
  InterfaceByIndex = 0LL;
  if ( (int *)a1 != &Ipv4Global )
    return result;
  v9 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v11 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = (void *)IppFindInterfaceByIndex(CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      if ( (int)NsiAllocateAndGetTable(0LL, v9, 16LL, &v26, 48, &v30, 32, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
      {
        v12 = 0;
        v24 = *(_WORD *)(a2 + 56) & 0x100;
        while ( v12 < v27 )
        {
          v13 = 48LL * v12;
          if ( *(_QWORD *)(v13 + v26 + 24) )
            goto LABEL_34;
          v14 = *(_DWORD *)(v13 + v26);
          if ( v14 )
          {
            if ( v14 != v29 )
              goto LABEL_34;
          }
          if ( !(unsigned __int8)HasPrefix(**(_QWORD **)(a2 + 16), v13 + v26 + 40, *(unsigned int *)(a2 + 156)) )
            goto LABEL_34;
          LOBYTE(v15) = *(_BYTE *)(v13 + v16 + 16);
          v17 = v31;
          LOBYTE(v17) = *(_BYTE *)(v13 + v16 + 8);
          (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL)
                                                                                                  + 184LL))(
            v13 + v16 + 4,
            v17,
            v13 + v16 + 12,
            v15,
            v31,
            &v25);
          UnicastRoute = IppFindUnicastRoute(
                           (int)v31,
                           v25,
                           (__int64)v11,
                           (int)InterfaceByIndex,
                           v13 + v26 + 40,
                           (__int64)&v28);
          v19 = v28;
          if ( a5 == 3 )
          {
            if ( v28 )
            {
              if ( v24 )
              {
                v20 = *(_DWORD *)(v28 + 152);
                if ( v20 )
                {
                  v21 = v20 - 1;
                  *(_DWORD *)(v28 + 152) = v21;
                  if ( !v21 )
                  {
LABEL_33:
                    UnicastRoute = IppUpdateUnicastRoute(
                                     a5,
                                     (_DWORD)InterfaceByIndex,
                                     0,
                                     (int)v13 + (int)v26 + 4,
                                     *(_BYTE *)(v13 + v26 + 8),
                                     v13 + v26 + 12,
                                     *(_BYTE *)(v13 + v26 + 16),
                                     0,
                                     v30 + 32LL * v12,
                                     v13 + v26 + 40);
                    v22 = 1;
                    goto LABEL_21;
                  }
                }
              }
            }
          }
          else if ( a5 == 2 )
          {
            if ( !v28 )
              goto LABEL_33;
            v23 = *(_DWORD *)(v28 + 152);
            if ( v23 && !v24 )
            {
              *(_DWORD *)(v28 + 152) = v23 + 1;
              *(_WORD *)(a2 + 56) |= 0x100u;
            }
          }
          v22 = 0;
LABEL_21:
          if ( UnicastRoute < 0 || a5 != 2 || !v22 )
            goto LABEL_26;
          IppFindUnicastRoute((int)v31, v25, (__int64)v11, (int)InterfaceByIndex, v13 + v26 + 40, (__int64)&v28);
          v19 = v28;
          if ( v28 )
          {
            ++*(_DWORD *)(v28 + 152);
            *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_26:
            if ( v19 )
            {
              IppDereferenceRoute(v19);
              v28 = 0LL;
            }
          }
LABEL_34:
          ++v12;
        }
      }
    }
  }
  result = NsiFreeTable(v26, v30, 0LL, 0LL);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface(InterfaceByIndex);
  if ( v11 )
    return IppDereferenceCompartment(v11);
  return result;
}
