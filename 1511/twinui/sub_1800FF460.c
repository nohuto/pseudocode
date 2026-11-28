/*
 * XREFs of sub_1800FF460 @ 0x1800FF460
 * Callers:
 *     sub_1800335E8 @ 0x1800335E8 (sub_1800335E8.c)
 *     sub_1800338B4 @ 0x1800338B4 (sub_1800338B4.c)
 * Callees:
 *     sub_180033250 @ 0x180033250 (sub_180033250.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FF460(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  int v4; // edi
  int v6; // r13d
  int v9; // eax
  __int64 v10; // rbx
  wchar_t *v11; // rdi
  bool v13; // zf
  int v14; // [rsp+20h] [rbp-59h]
  char v15; // [rsp+40h] [rbp-39h]
  int cchCount1; // [rsp+48h] [rbp-31h] BYREF
  int v18; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v19; // [rsp+50h] [rbp-29h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-21h] BYREF
  __int64 v21; // [rsp+60h] [rbp-19h] BYREF
  int v22; // [rsp+68h] [rbp-11h]
  __int64 v23; // [rsp+6Ch] [rbp-Dh]

  v4 = 0;
  v22 = 0;
  v6 = a3;
  v23 = 0LL;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 200LL))(a2) )
      break;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v19);
    v4 = v9;
    if ( v9 == 1 )
      goto LABEL_19;
    lpString1 = 0LL;
    cchCount1 = 0;
    v21 = 0LL;
    v18 = 0;
    if ( v9 < 0 )
      break;
    v15 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 160LL))(a2) != 0;
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, &cchCount1);
    if ( v4 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)a2 + 128LL))(a2, &v21, &v18);
    if ( v4 < 0 )
      break;
    if ( v19 == 1 )
    {
      v10 = (unsigned int)(v6 + 1);
      while ( (unsigned int)v10 < 3 && *((_DWORD *)&off_18063A8E0 + 6 * v10 + 2) > a4 )
      {
        if ( *((_DWORD *)&off_18063A8E0 + 6 * v10 + 2) == a4 + 1 )
        {
          if ( CompareStringOrdinal(lpString1, cchCount1, (LPCWCH)(&off_18063A8E0)[3 * v10], -1, 0) == 2 )
          {
            if ( (unsigned int)++*(&v22 + v10) <= *((_DWORD *)&off_18063A8E0 + 6 * v10 + 3) )
            {
              v11 = (&off_18063A8E0)[3 * v10 + 1];
              if ( v11 == (wchar_t *)sub_180033250 )
              {
                v4 = sub_180033250(a1, a2, v10, a4 + 1, v15);
              }
              else
              {
                LOBYTE(v14) = v15;
                v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, _QWORD, _QWORD))v11)(
                       a1,
                       a2,
                       (unsigned int)v10,
                       a4 + 1,
                       v14,
                       0LL,
                       0LL);
              }
              goto LABEL_16;
            }
            return (unsigned int)-2147467259;
          }
          v10 = (unsigned int)(v10 + 1);
        }
        else
        {
          v10 = (unsigned int)(v10 + 1);
        }
      }
      if ( !*(_BYTE *)(a1 + 40) )
      {
LABEL_16:
        v6 = a3;
        continue;
      }
      v6 = a3;
      v13 = *(_BYTE *)(a1 + 41) == 0;
      goto LABEL_34;
    }
    if ( v19 != 13 )
    {
      if ( v19 == 3 )
      {
        if ( a4 )
        {
          v13 = *(_BYTE *)(a1 + 40) == 0;
LABEL_34:
          if ( !v13 )
            v4 = -2147467259;
        }
      }
      else if ( a4 && v19 == 15 )
      {
        break;
      }
    }
  }
  while ( v4 >= 0 );
  if ( v4 != 1 )
    goto LABEL_20;
LABEL_19:
  v4 = 0;
LABEL_20:
  if ( v4 >= 0 && !a4 && !*(_BYTE *)(a1 + 41) )
    return (unsigned int)-2147467259;
  return (unsigned int)v4;
}
