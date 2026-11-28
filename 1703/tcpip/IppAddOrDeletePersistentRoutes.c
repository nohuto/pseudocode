/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C00A6E0C
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C00A6DB0 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     HasPrefix @ 0x1C00787AC (HasPrefix.c)
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFindUnicastRoute @ 0x1C00BDA48 (IppFindUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  __int64 result; // rax
  volatile signed __int32 *InterfaceByIndex; // rsi
  __int64 v9; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v11; // r14
  unsigned int v12; // r13d
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  _BYTE *v17; // rdx
  int UnicastRoute; // ecx
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  char v23; // [rsp+70h] [rbp-51h]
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
  v11 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      if ( (int)NsiAllocateAndGetTable(0LL, v9, 16LL, &v26, 48, &v30, 32, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
      {
        v12 = 0;
        v24 = *(_WORD *)(a2 + 56) & 0x100;
        while ( v12 < v27 )
        {
          v13 = v26;
          v23 = 0;
          v14 = 48LL * v12;
          if ( *(_QWORD *)(v14 + v26 + 24) )
            goto LABEL_33;
          v15 = *(_DWORD *)(v14 + v26);
          if ( v15 )
          {
            if ( v15 != v29 )
              goto LABEL_33;
          }
          if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v14 + v26 + 40), *(_DWORD *)(a2 + 156)) )
            goto LABEL_33;
          LOBYTE(v16) = *(_BYTE *)(v14 + v13 + 16);
          v17 = v31;
          LOBYTE(v17) = *(_BYTE *)(v14 + v13 + 8);
          (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL)
                                                                                                  + 184LL))(
            v14 + v13 + 4,
            v17,
            v14 + v13 + 12,
            v16,
            v31,
            &v25);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v31,
                           v25,
                           (_DWORD)v11,
                           (_DWORD)InterfaceByIndex,
                           v14 + v26 + 40,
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
LABEL_32:
                    v23 = 1;
                    UnicastRoute = IppUpdateUnicastRoute(
                                     a5,
                                     (__int64)InterfaceByIndex,
                                     0LL,
                                     v14 + v26 + 4,
                                     *(_BYTE *)(v14 + v26 + 8),
                                     v14 + v26 + 12,
                                     *(_BYTE *)(v14 + v26 + 16),
                                     0,
                                     (_BYTE *)(v30 + 32LL * v12),
                                     (const IN6_ADDR *)(v14 + v26 + 40));
                  }
                }
              }
            }
          }
          else if ( a5 == 2 )
          {
            if ( !v28 )
              goto LABEL_32;
            v22 = *(_DWORD *)(v28 + 152);
            if ( v22 && !v24 )
            {
              *(_DWORD *)(v28 + 152) = v22 + 1;
              *(_WORD *)(a2 + 56) |= 0x100u;
            }
          }
          if ( UnicastRoute < 0 || a5 != 2 || !v23 )
            goto LABEL_25;
          IppFindUnicastRoute(
            (unsigned int)v31,
            v25,
            (_DWORD)v11,
            (_DWORD)InterfaceByIndex,
            v14 + v26 + 40,
            (__int64)&v28);
          v19 = v28;
          if ( v28 )
          {
            ++*(_DWORD *)(v28 + 152);
            *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_25:
            if ( v19 )
            {
              IppDereferenceRoute(v19);
              v28 = 0LL;
            }
          }
LABEL_33:
          ++v12;
        }
      }
    }
  }
  result = NsiFreeTable(v26, v30, 0LL, 0LL);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v11 )
    return IppDereferenceCompartment((PVOID)v11);
  return result;
}
