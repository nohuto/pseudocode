/*
 * XREFs of sub_180122CB0 @ 0x180122CB0
 * Callers:
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 * Callees:
 *     sub_1801169D0 @ 0x1801169D0 (sub_1801169D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180122E80 @ 0x180122E80 (sub_180122E80.c)
 *     sub_180122F70 @ 0x180122F70 (sub_180122F70.c)
 *     sub_180123010 @ 0x180123010 (sub_180123010.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180122CB0(__int64 (__fastcall ***a1)(_QWORD, _DWORD *, __int64 *), volatile signed __int32 **a2)
{
  __int64 (__fastcall **v2)(_QWORD, _DWORD *, __int64 *); // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rbx
  __int64 v12; // rsi
  volatile signed __int32 *v14; // [rsp+50h] [rbp+30h] BYREF
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF

  v2 = *a1;
  v15 = 0LL;
  v4 = (*v2)(a1, &dword_1805EF1E0, &v15);
  if ( v4 < 0 )
    goto LABEL_19;
  v14 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL);
  if ( v5 == sub_1801169D0 )
  {
    v6 = sub_1801169D0(v15, (__int64 *)&v14);
  }
  else
  {
    if ( (char *)v5 != (char *)sub_180123010 )
    {
      if ( (char *)v5 == (char *)sub_180122F70 )
      {
        v6 = sub_180122F70(v15, &v14);
        goto LABEL_8;
      }
      if ( (char *)v5 != (char *)sub_180123010 )
      {
        if ( (char *)v5 == (char *)sub_180122E80 )
          v6 = sub_180122E80(v15, &v14);
        else
          v6 = v5(v15, (__int64 *)&v14);
        goto LABEL_8;
      }
    }
    v6 = sub_180123010(v15, &v14);
  }
LABEL_8:
  v7 = v14;
  v4 = v6;
  if ( v6 >= 0 )
  {
    v8 = (__int64)v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
      v7 = v14;
    }
    v9 = *a2;
    *a2 = (volatile signed __int32 *)v8;
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
      if ( v10 == sub_18011ABA0 )
        sub_18011ABA0(v9);
      else
        v10(v9);
      v7 = v14;
    }
    v4 = 0;
  }
  if ( v7 )
  {
    v14 = 0LL;
    v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v11 == sub_18011ABA0 )
      sub_18011ABA0(v7);
    else
      v11(v7);
  }
LABEL_19:
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v4;
}
