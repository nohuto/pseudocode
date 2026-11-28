/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C0091CD8
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C0091C80 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppUpdateUnicastRoute @ 0x1C009B670 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppFindUnicastRoute @ 0x1C015F878 (IppFindUnicastRoute.c)
 *     HasPrefix @ 0x1C0165E24 (HasPrefix.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  volatile signed __int32 *InterfaceByIndex; // rsi
  __int64 v10; // rbx
  __int64 CompartmentById; // rax
  void *v12; // r14
  char v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r9
  _BYTE *v18; // rdx
  int UnicastRoute; // ecx
  __int64 v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  char v24; // [rsp+70h] [rbp-51h]
  unsigned __int16 v25; // [rsp+74h] [rbp-4Dh] BYREF
  __int64 v26; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-41h] BYREF
  __int64 v28; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v29; // [rsp+90h] [rbp-31h]
  __int64 v30; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-21h] BYREF

  v5 = 0;
  v26 = 0LL;
  v30 = 0LL;
  result = a3;
  v29 = a3;
  v28 = 0LL;
  InterfaceByIndex = 0LL;
  if ( (int *)a1 != &Ipv4Global )
    return result;
  v10 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL, &v26, 48, &v30, 28, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
      {
        v13 = *(_BYTE *)(a2 + 57) & 1;
        if ( v27 )
        {
          do
          {
            v14 = v26;
            v24 = 0;
            v15 = 48LL * v5;
            if ( *(_QWORD *)(v15 + v26 + 24) )
              goto LABEL_28;
            v16 = *(_DWORD *)(v15 + v26);
            if ( v16 )
            {
              if ( v16 != v29 )
                goto LABEL_28;
            }
            if ( !(unsigned __int8)HasPrefix(**(_QWORD **)(a2 + 16), v15 + v26 + 40, *(unsigned int *)(a2 + 156)) )
              goto LABEL_28;
            LOBYTE(v17) = *(_BYTE *)(v15 + v14 + 16);
            v18 = v31;
            LOBYTE(v18) = *(_BYTE *)(v15 + v14 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*(_QWORD *)InterfaceByIndex + 40LL) + 184LL))(
              v15 + v14 + 4,
              v18,
              v15 + v14 + 12,
              v17,
              v31,
              &v25);
            UnicastRoute = IppFindUnicastRoute(
                             (unsigned int)v31,
                             v25,
                             (_DWORD)v12,
                             (_DWORD)InterfaceByIndex,
                             v15 + v26 + 40,
                             (__int64)&v28);
            v20 = v28;
            if ( a5 == 3 )
            {
              if ( v28 )
              {
                if ( v13 )
                {
                  v21 = *(_DWORD *)(v28 + 144);
                  if ( v21 )
                  {
                    v22 = v21 - 1;
                    *(_DWORD *)(v28 + 144) = v22;
                    if ( !v22 )
                      goto LABEL_20;
                  }
                }
              }
            }
            else
            {
              if ( a5 != 2 )
                goto LABEL_21;
              if ( !v28 )
              {
LABEL_20:
                v24 = 1;
                UnicastRoute = IppUpdateUnicastRoute(
                                 a5,
                                 (_DWORD)InterfaceByIndex,
                                 0,
                                 (int)v15 + (int)v26 + 4,
                                 *(_BYTE *)(v15 + v26 + 8),
                                 v15 + v26 + 12,
                                 *(_BYTE *)(v15 + v26 + 16),
                                 0,
                                 v30 + 28LL * v5,
                                 v15 + v26 + 40);
                goto LABEL_21;
              }
              v23 = *(_DWORD *)(v28 + 144);
              if ( v23 && !v13 )
              {
                *(_DWORD *)(v28 + 144) = v23 + 1;
                *(_WORD *)(a2 + 56) |= 0x100u;
              }
            }
LABEL_21:
            if ( UnicastRoute < 0 || a5 != 2 || !v24 )
              goto LABEL_26;
            IppFindUnicastRoute(
              (unsigned int)v31,
              v25,
              (_DWORD)v12,
              (_DWORD)InterfaceByIndex,
              v15 + v26 + 40,
              (__int64)&v28);
            v20 = v28;
            if ( v28 )
            {
              ++*(_DWORD *)(v28 + 144);
              *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_26:
              if ( v20 )
              {
                IppDereferenceRoute(v20);
                v28 = 0LL;
              }
            }
LABEL_28:
            ++v5;
          }
          while ( v5 < v27 );
        }
      }
    }
  }
  result = NsiFreeTable(v26, v30, 0LL, 0LL);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v12 )
    return IppDereferenceCompartment(v12);
  return result;
}
