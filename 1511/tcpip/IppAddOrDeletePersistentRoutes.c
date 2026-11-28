/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1C00A7238
 * Callers:
 *     IppPersistentRoutesWorker @ 0x1C00A71E0 (IppPersistentRoutesWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppFindUnicastRoute @ 0x1C015591C (IppFindUnicastRoute.c)
 *     HasPrefix @ 0x1C015A798 (HasPrefix.c)
 */

__int64 __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v5; // r12d
  __int64 result; // rax
  PRTL_AVL_TABLE *InterfaceByIndex; // rsi
  __int64 v10; // rbx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v12; // r14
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
  int v24; // [rsp+30h] [rbp-91h]
  __int64 v25; // [rsp+38h] [rbp-89h]
  int v26; // [rsp+40h] [rbp-81h]
  __int64 v27; // [rsp+48h] [rbp-79h]
  int v28; // [rsp+50h] [rbp-71h]
  unsigned int *v29; // [rsp+58h] [rbp-69h]
  int v30; // [rsp+60h] [rbp-61h]
  char v31; // [rsp+70h] [rbp-51h]
  unsigned __int16 v32; // [rsp+74h] [rbp-4Dh] BYREF
  __int64 v33; // [rsp+78h] [rbp-49h]
  unsigned int v34; // [rsp+80h] [rbp-41h] BYREF
  __int64 v35; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-31h]
  __int64 v37; // [rsp+98h] [rbp-29h]
  _BYTE v38[32]; // [rsp+A0h] [rbp-21h] BYREF

  v5 = 0;
  v33 = 0LL;
  v37 = 0LL;
  result = a3;
  v36 = a3;
  v35 = 0LL;
  InterfaceByIndex = 0LL;
  if ( (int *)a1 != &Ipv4Global )
    return result;
  v10 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v12 = (__int64)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = (PRTL_AVL_TABLE *)IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      LOBYTE(v30) = 0;
      v29 = &v34;
      v28 = 0;
      v27 = 0LL;
      v26 = 0;
      v25 = 0LL;
      v24 = 28;
      if ( (int)NsiAllocateAndGetTable(0LL, v10, 16LL) >= 0 )
      {
        v13 = *(_BYTE *)(a2 + 57) & 1;
        if ( v34 )
        {
          do
          {
            v14 = v33;
            v31 = 0;
            v15 = 48LL * v5;
            if ( *(_QWORD *)(v15 + v33 + 24) )
              goto LABEL_28;
            v16 = *(_DWORD *)(v15 + v33);
            if ( v16 )
            {
              if ( v16 != v36 )
                goto LABEL_28;
            }
            if ( !(unsigned __int8)HasPrefix(**(_QWORD **)(a2 + 16), v15 + v33 + 40, *(unsigned int *)(a2 + 156)) )
              goto LABEL_28;
            LOBYTE(v17) = *(_BYTE *)(v15 + v14 + 16);
            v18 = v38;
            LOBYTE(v18) = *(_BYTE *)(v15 + v14 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *, int, __int64, int, __int64, int, unsigned int *, int))&(*InterfaceByIndex)[1].BalancedRoot.RightChild[5].Balance)(
              v15 + v14 + 4,
              v18,
              v15 + v14 + 12,
              v17,
              v38,
              &v32,
              v24,
              v25,
              v26,
              v27,
              v28,
              v29,
              v30);
            UnicastRoute = IppFindUnicastRoute(
                             (unsigned int)v38,
                             v32,
                             v12,
                             (_DWORD)InterfaceByIndex,
                             v15 + v33 + 40,
                             (__int64)&v35);
            v20 = v35;
            if ( a5 == 3 )
            {
              if ( v35 )
              {
                if ( v13 )
                {
                  v21 = *(_DWORD *)(v35 + 144);
                  if ( v21 )
                  {
                    v22 = v21 - 1;
                    *(_DWORD *)(v35 + 144) = v22;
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
              if ( !v35 )
              {
LABEL_20:
                v31 = 1;
                UnicastRoute = IppUpdateUnicastRoute(
                                 a5,
                                 InterfaceByIndex,
                                 0LL,
                                 v15 + v33 + 4,
                                 *(_BYTE *)(v15 + v33 + 8),
                                 v15 + v33 + 12,
                                 *(_BYTE *)(v15 + v33 + 16),
                                 0,
                                 (_BYTE *)(v37 + 28LL * v5),
                                 (IN6_ADDR *)(v15 + v33 + 40));
                goto LABEL_21;
              }
              v23 = *(_DWORD *)(v35 + 144);
              if ( v23 && !v13 )
              {
                *(_DWORD *)(v35 + 144) = v23 + 1;
                *(_WORD *)(a2 + 56) |= 0x100u;
              }
            }
LABEL_21:
            if ( UnicastRoute < 0 || a5 != 2 || !v31 )
              goto LABEL_26;
            IppFindUnicastRoute((unsigned int)v38, v32, v12, (_DWORD)InterfaceByIndex, v15 + v33 + 40, (__int64)&v35);
            v20 = v35;
            if ( v35 )
            {
              ++*(_DWORD *)(v35 + 144);
              *(_WORD *)(a2 + 56) |= 0x100u;
LABEL_26:
              if ( v20 )
              {
                IppDereferenceRoute(v20);
                v35 = 0LL;
              }
            }
LABEL_28:
            ++v5;
          }
          while ( v5 < v34 );
        }
      }
    }
  }
  result = NsiFreeTable(v33, v37);
  if ( InterfaceByIndex )
    result = IppDereferenceInterface(InterfaceByIndex);
  if ( v12 )
    return IppDereferenceCompartment(v12);
  return result;
}
