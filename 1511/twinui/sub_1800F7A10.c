/*
 * XREFs of sub_1800F7A10 @ 0x1800F7A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F7408 @ 0x1800F7408 (sub_1800F7408.c)
 *     sub_1800F76F4 @ 0x1800F76F4 (sub_1800F76F4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_1800F8810 @ 0x1800F8810 (sub_1800F8810.c)
 *     sub_1800F88E0 @ 0x1800F88E0 (sub_1800F88E0.c)
 *     sub_1800F8A28 @ 0x1800F8A28 (sub_1800F8A28.c)
 *     sub_1800F903C @ 0x1800F903C (sub_1800F903C.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F7A10(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // r12d
  int (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // rsi
  __int64 (__fastcall *v11)(); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(); // rdi
  IUnknown *v14; // rcx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // [rsp+28h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-31h] BYREF
  __int64 v22; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-11h] BYREF
  __int128 v26; // [rsp+68h] [rbp+7h] BYREF
  int v27; // [rsp+78h] [rbp+17h]
  __int64 v28; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+6Fh] BYREF

  v29 = a2;
  result = 0LL;
  v9 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v10 = *(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 40);
    v22 = 0LL;
    if ( (**v10)(v10, &dword_1805EECA0, &v22) >= 0 )
    {
      v11 = *(__int64 (__fastcall **)())(*(_QWORD *)v22 + 24LL);
      if ( v11 == sub_1800F82A0 )
      {
        if ( a3 == 12 || a3 == 16 )
          sub_1800F88E0(a2, 3LL);
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, __int64))v11)(v22, a2, (unsigned int)a3, a4);
      }
    }
    if ( (a3 < 7 || a3 >= 12) && a3 <= 12 )
    {
      switch ( a3 )
      {
        case 1:
          v16 = sub_1800F76F4(a1 - 80, a2);
          goto LABEL_25;
        case 2:
        case 4:
          if ( !*(_DWORD *)(a1 + 56) )
          {
            v9 = sub_1800F8810(a2, &FileTime2);
            if ( v9 >= 0 )
            {
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              v9 = sub_1800F8A28(a2, &SystemTimeAsFileTime);
            }
            v12 = *(_QWORD *)(a1 + 40);
            if ( v12 )
            {
              v13 = *(__int64 (__fastcall **)())(*(_QWORD *)v12 + 24LL);
              if ( v13 == sub_1800F82D0 )
              {
                v23 = 0LL;
                sub_1800CA7D0(&v23);
                if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 48LL))(
                       a2,
                       0LL,
                       &stru_1805F6738,
                       &v23) >= 0 )
                {
                  sub_1800F83FC(&v20, v23);
                  v27 = 10;
                  v26 = xmmword_1805F6B10;
                  sub_1800F8744(&v20, &v26, 0LL, &v28);
                  pvar.vt = 19;
                  LODWORD(v28) = v28 | 1;
                  pvar.lVal = v28;
                  (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v20 + 48LL))(
                    v20,
                    &xmmword_1805F6B10,
                    &pvar);
                  sub_1800F83B0(&v20);
                }
                sub_1800CA7D0(&v23);
              }
              else
              {
                ((void (__fastcall *)(_QWORD, __int64, __int64))v13)(*(_QWORD *)(a1 + 40), a2, 1LL);
              }
            }
          }
          v14 = *(IUnknown **)(a1 - 72);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(v14, &stru_1805F6B28, &stru_1805F6B28, &ppvOut) >= 0 )
          {
            v20 = 0LL;
            if ( (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, &v20) >= 0 )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 200LL))(v20, 1LL);
            v15 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          sub_1800FCF00(&ppvOut);
          break;
        case 5:
        case 6:
          v18 = *(_QWORD *)a2;
          ppvOut = 0LL;
          v28 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(v18 + 48))(
                 a2,
                 0LL,
                 &stru_1805F6738,
                 &v28) >= 0 )
          {
            sub_1800F83FC(&v20, v28);
            v27 = 8;
            pvar.vt = 0;
            v26 = xmmword_1805F6B40;
            if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(v20, &v26, &pvar) >= 0
              && pvar.vt )
            {
              PropVariantToFileTime(&pvar, 0, (FILETIME *)&ppvOut);
            }
            PropVariantClear(&pvar);
            sub_1800F83B0(&v20);
          }
          v19 = v28;
          if ( v28 )
          {
            v28 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          if ( !CompareFileTime((const FILETIME *)&ppvOut, &FileTime2) )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v9 = sub_1800F8810(a2, &SystemTimeAsFileTime);
          }
          break;
        case 12:
          sub_1800F903C(a1 + 72, &v29);
          v16 = sub_1800F7408(a1 - 80, a2, 0);
LABEL_25:
          v9 = v16;
          break;
        default:
          break;
      }
    }
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)v9;
  }
  return result;
}
