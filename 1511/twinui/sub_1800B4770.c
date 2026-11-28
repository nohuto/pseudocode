/*
 * XREFs of sub_1800B4770 @ 0x1800B4770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     sub_1800B4A30 @ 0x1800B4A30 (sub_1800B4A30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4770(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        LPUNKNOWN pUnkOuter)
{
  LPUNKNOWN v7; // r13
  RTL_SRWLOCK *v8; // r12
  _QWORD *v10; // r14
  int v11; // ebx
  __int64 (__fastcall **v12)(__int64, const IID *, LPUNKNOWN *); // rax
  HRESULT StdMarshal; // edi
  __int64 (__fastcall ***v14)(_QWORD, _DWORD *, __int64 *); // rdi
  IUnknown *v15; // rdi
  DWORD v16; // eax
  volatile signed __int64 *v17; // rbx
  __int64 (__fastcall *v18)(volatile signed __int64 *); // r15
  int v19; // r14d
  __int64 v20; // r15
  unsigned int v21; // r12d
  unsigned int *v22; // rbx
  __int64 (__fastcall *v23)(_DWORD, _DWORD, _DWORD, unsigned int, _DWORD, int, __int64); // rdi
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rsi
  __int64 v28; // [rsp+90h] [rbp+48h] BYREF
  __int64 v29; // [rsp+98h] [rbp+50h]
  __int64 v30; // [rsp+A0h] [rbp+58h]
  unsigned int v31; // [rsp+A8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v7 = pUnkOuter;
  v8 = (RTL_SRWLOCK *)(a1 + 16);
  v28 = 0LL;
  LODWORD(pUnkOuter->__vftable) = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v10 = (_QWORD *)(a1 + 24);
  v11 = -(*(_QWORD *)(a1 + 24) == 0LL);
  ReleaseSRWLockShared(v8);
  if ( v11 >= 0 )
    goto LABEL_30;
  AcquireSRWLockExclusive(v8);
  if ( *v10 )
  {
    StdMarshal = 0;
  }
  else
  {
    v12 = *(__int64 (__fastcall ***)(__int64, const IID *, LPUNKNOWN *))a1;
    pUnkOuter = 0LL;
    StdMarshal = (*v12)(a1, &iid, &pUnkOuter);
    if ( StdMarshal >= 0 )
    {
      v14 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*v10;
      if ( *v10 )
      {
        *v10 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *)))(*v14)[2])(v14);
      }
      v15 = pUnkOuter;
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
      StdMarshal = CoGetStdMarshalEx(v15, v16, (LPUNKNOWN *)(a1 + 24));
      if ( StdMarshal >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
    }
    v17 = (volatile signed __int64 *)pUnkOuter;
    if ( pUnkOuter )
    {
      pUnkOuter = 0LL;
      v18 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v17 + 16);
      if ( v18 == sub_180098FC0 )
        sub_180098FC0(v17);
      else
        v18(v17);
    }
  }
  ReleaseSRWLockExclusive(v8);
  if ( StdMarshal >= 0 )
  {
LABEL_30:
    StdMarshal = (**(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))*v10)(*v10, &dword_1805F6828, &v28);
    if ( StdMarshal >= 0 )
    {
      v19 = a6;
      v20 = a5;
      v21 = v31;
      StdMarshal = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, LPUNKNOWN *))(*(_QWORD *)v28 + 32LL))(
                     v28,
                     v29,
                     v30,
                     v31,
                     a5,
                     a6,
                     &pUnkOuter);
      if ( StdMarshal >= 0 )
      {
        v22 = (unsigned int *)(a1 + 8);
        v23 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, unsigned int, _DWORD, int, __int64))(*(_QWORD *)a1 + 80LL);
        v24 = v23 == sub_1800B4A30
            ? sub_1800B4A30(a1, v29, v30, v21, v20, v19, a1 + 8)
            : v23(a1, v29, v30, v21, v20, v19, a1 + 8);
        StdMarshal = v24;
        if ( v24 >= 0 )
        {
          v25 = *v22 + 4;
          if ( v25 >= *v22 )
          {
            if ( v25 + (unsigned int)pUnkOuter >= (unsigned int)pUnkOuter )
            {
              LODWORD(v7->__vftable) = v25 + (_DWORD)pUnkOuter;
              StdMarshal = 0;
              goto LABEL_20;
            }
            LODWORD(v7->__vftable) = -1;
          }
          StdMarshal = -2147024362;
        }
      }
    }
  }
LABEL_20:
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)StdMarshal;
}
