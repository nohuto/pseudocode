/*
 * XREFs of sub_1800B4450 @ 0x1800B4450
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B4A30 @ 0x1800B4A30 (sub_1800B4A30.c)
 *     sub_1800B4A80 @ 0x1800B4A80 (sub_1800B4A80.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4450(unsigned int *a1, IStream *a2, __int64 a3, __int64 a4, int a5, __int64 a6, int a7)
{
  RTL_SRWLOCK *v7; // r15
  int StdMarshal; // edi
  _QWORD *v11; // r12
  int v12; // ebx
  int v13; // r12d
  __int64 v14; // r13
  __int64 (__fastcall *v15)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, __int64); // rbx
  int v16; // eax
  __int64 (__fastcall *v17)(unsigned int *, IStream *, __int64, __int64, int, __int64, int); // rdi
  int v18; // eax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  __int64 v21; // rsi
  IUnknown *v23; // rdi
  DWORD v24; // eax
  unsigned __int64 v25; // rbx
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28; // [rsp+50h] [rbp-10h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+50h]
  __int64 v31; // [rsp+B8h] [rbp+58h]

  v31 = a4;
  v30 = a3;
  v7 = (RTL_SRWLOCK *)(a1 + 4);
  StdMarshal = 0;
  v26 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)a1 + 2);
  v11 = a1 + 6;
  v12 = -(*((_QWORD *)a1 + 3) == 0LL);
  ReleaseSRWLockShared(v7);
  if ( v12 >= 0 )
    goto LABEL_2;
  AcquireSRWLockExclusive(v7);
  if ( !*v11 )
  {
    pUnkOuter = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&pUnkOuter);
    StdMarshal = (**(__int64 (__fastcall ***)(unsigned int *, const IID *, LPUNKNOWN *))a1)(a1, &iid, &pUnkOuter);
    if ( StdMarshal >= 0 )
    {
      sub_1800B27BC((volatile signed __int32 **)a1 + 3);
      v23 = pUnkOuter;
      v24 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 72LL))(a1);
      StdMarshal = CoGetStdMarshalEx(v23, v24, (LPUNKNOWN *)a1 + 3);
      if ( StdMarshal >= 0 )
        (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 96LL))(a1);
    }
    sub_1800B27BC((volatile signed __int32 **)&pUnkOuter);
  }
  ReleaseSRWLockExclusive(v7);
  if ( StdMarshal >= 0 )
  {
LABEL_2:
    StdMarshal = (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*v11)(*v11, &dword_1805F6828, &v26);
    if ( StdMarshal >= 0 )
    {
      v13 = a7;
      v14 = a6;
      StdMarshal = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, __int64, int, __int64, int))(*(_QWORD *)v26 + 40LL))(
                     v26,
                     a2,
                     v30,
                     v31,
                     a5,
                     a6,
                     a7);
      if ( StdMarshal >= 0 )
      {
        v15 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, int, __int64))(*(_QWORD *)a1 + 80LL);
        v16 = v15 == sub_1800B4A30
            ? sub_1800B4A30((_DWORD)a1, v30, v31, a5, v14, v13, (__int64)(a1 + 2))
            : v15(a1, v30, v31, a5, v14, v13, (__int64)(a1 + 2));
        StdMarshal = v16;
        if ( v16 >= 0 )
        {
          StdMarshal = IStream_Write(a2, a1 + 2, 4u);
          if ( StdMarshal >= 0 )
          {
            StdMarshal = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))a2->Seek)(a2, 0LL, 1LL, &v28);
            if ( StdMarshal >= 0 )
            {
              v17 = *(__int64 (__fastcall **)(unsigned int *, IStream *, __int64, __int64, int, __int64, int))(*(_QWORD *)a1 + 88LL);
              v18 = (char *)v17 == (char *)sub_1800B4A80
                  ? sub_1800B4A80(a1, a2, v30, v31, a5, v14, v13)
                  : v17(a1, a2, v30, v31, a5, v14, v13);
              StdMarshal = v18;
              if ( v18 >= 0 )
              {
                StdMarshal = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))a2->Seek)(
                               a2,
                               0LL,
                               1LL,
                               &v27);
                if ( StdMarshal >= 0 )
                {
                  v19 = v27 - v28;
                  v20 = a1[2];
                  if ( v27 - v28 > v20 )
                  {
                    StdMarshal = -2147467259;
                  }
                  else if ( v27 - v28 < v20 )
                  {
                    if ( v20 < v19 || (v25 = v20 - v19, v25 > 0xFFFFFFFF) )
                    {
                      StdMarshal = -2147024362;
                    }
                    else
                    {
                      pUnkOuter = 0LL;
                      if ( is_mul_ok((unsigned int)v25, 1uLL) )
                      {
                        StdMarshal = sub_18004A584((unsigned int)v25, 1, (unsigned int)v25, (void **)&pUnkOuter);
                        if ( StdMarshal >= 0 )
                          StdMarshal = IStream_Write(a2, pUnkOuter, v25);
                      }
                      else
                      {
                        StdMarshal = -2147024362;
                      }
                      sub_1800E4E50(&pUnkOuter);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v21 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)StdMarshal;
}
