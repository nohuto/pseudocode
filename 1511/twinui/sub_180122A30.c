/*
 * XREFs of sub_180122A30 @ 0x180122A30
 * Callers:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 * Callees:
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_18010A260 @ 0x18010A260 (sub_18010A260.c)
 *     sub_18010AC50 @ 0x18010AC50 (sub_18010AC50.c)
 *     sub_18010BFE0 @ 0x18010BFE0 (sub_18010BFE0.c)
 *     sub_18010C5E0 @ 0x18010C5E0 (sub_18010C5E0.c)
 *     sub_1801169D0 @ 0x1801169D0 (sub_1801169D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180122E80 @ 0x180122E80 (sub_180122E80.c)
 *     sub_180122F70 @ 0x180122F70 (sub_180122F70.c)
 *     sub_180123010 @ 0x180123010 (sub_180123010.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180122A30(volatile signed __int64 *a1, volatile signed __int32 **a2)
{
  __int64 (__fastcall **v2)(__int64, _DWORD *, __int64 *); // rax
  __int64 (__fastcall *v4)(__int64, _DWORD *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rbx
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rbx
  __int64 v14; // rsi
  volatile signed __int32 *v16; // [rsp+50h] [rbp+30h] BYREF
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF

  v2 = (__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))*a1;
  v17 = 0LL;
  v4 = *v2;
  if ( *v2 == sub_18010A260 )
  {
    v5 = sub_18010A260((__int64)a1, &dword_1805EF1E0, &v17);
  }
  else if ( v4 == sub_18010BFE0 )
  {
    v5 = sub_18010BFE0((__int64)a1, &dword_1805EF1E0, &v17);
  }
  else if ( v4 == sub_18010C5E0 )
  {
    v5 = sub_18010C5E0((__int64)a1, &dword_1805EF1E0, &v17);
  }
  else if ( (char *)v4 == (char *)sub_1800A95F0 )
  {
    v5 = sub_1800A95F0(a1, &dword_1805EF1E0, &v17);
  }
  else if ( v4 == sub_18010AC50 )
  {
    v5 = sub_18010AC50((__int64)a1, &dword_1805EF1E0, &v17);
  }
  else
  {
    v5 = v4((__int64)a1, &dword_1805EF1E0, &v17);
  }
  v6 = v5;
  if ( v5 < 0 )
    goto LABEL_25;
  v16 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL);
  if ( v7 == sub_1801169D0 )
  {
    v8 = sub_1801169D0(v17, (__int64 *)&v16);
  }
  else
  {
    if ( (char *)v7 != (char *)sub_180123010 )
    {
      if ( (char *)v7 == (char *)sub_180122F70 )
      {
        v8 = sub_180122F70(v17, &v16);
        goto LABEL_14;
      }
      if ( (char *)v7 != (char *)sub_180123010 )
      {
        if ( (char *)v7 == (char *)sub_180122E80 )
          v8 = sub_180122E80(v17, &v16);
        else
          v8 = v7(v17, (__int64 *)&v16);
        goto LABEL_14;
      }
    }
    v8 = sub_180123010(v17, &v16);
  }
LABEL_14:
  v9 = v16;
  v6 = v8;
  if ( v8 >= 0 )
  {
    v10 = (__int64)v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      v9 = v16;
    }
    v11 = *a2;
    *a2 = (volatile signed __int32 *)v10;
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
      if ( v12 == sub_18011ABA0 )
        sub_18011ABA0(v11);
      else
        v12(v11);
      v9 = v16;
    }
    v6 = 0;
  }
  if ( v9 )
  {
    v16 = 0LL;
    v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v13 == sub_18011ABA0 )
      sub_18011ABA0(v9);
    else
      v13(v9);
  }
LABEL_25:
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v6;
}
