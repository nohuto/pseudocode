/*
 * XREFs of sub_180017290 @ 0x180017290
 * Callers:
 *     sub_18001E960 @ 0x18001E960 (sub_18001E960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012620 @ 0x180012620 (sub_180012620.c)
 *     sub_180015A30 @ 0x180015A30 (sub_180015A30.c)
 *     sub_18003C640 @ 0x18003C640 (sub_18003C640.c)
 *     sub_18003C890 @ 0x18003C890 (sub_18003C890.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_180040FB8 @ 0x180040FB8 (sub_180040FB8.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1800C72E8 @ 0x1800C72E8 (sub_1800C72E8.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180503F64 @ 0x180503F64 (sub_180503F64.c)
 */

void __fastcall sub_180017290(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  bool v4; // zf
  int v8; // esi
  __int64 v9; // rdi
  int v10; // edx
  __int64 v11; // r8
  _BOOL8 (__fastcall *v12)(__int64, __int64); // rdi
  BOOL v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  int (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v21[40]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = *(_DWORD *)(a1 + 56) == 2;
  v19 = a2;
  v18 = a3;
  if ( !v4 )
  {
    v8 = 0;
    v17 = 0LL;
    sub_1800FCF00(&v17);
    (***(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 160))(
      *(_QWORD *)(a1 + 160),
      &stru_1805F6B28,
      &v17);
    v9 = v17;
    v16 = 0LL;
    sub_180008184((__int64 *)&v16);
    (*(void (__fastcall **)(__int64, __int64, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v9 + 48LL))(
      v9,
      a2,
      &v16);
    v20 = v16;
    sub_18003C890((unsigned int)v21, v10, (unsigned int)&v20, (unsigned int)&v19, (__int64)&v18);
    if ( !v16 )
    {
      if ( (unsigned __int8)sub_180040FB8(a2) )
      {
        sub_180503F64(a1 - 120, a2);
        goto LABEL_15;
      }
      if ( !v16 )
        goto LABEL_11;
    }
    if ( !(unsigned __int8)sub_1800D8850(a1 - 120) || !(unsigned __int8)sub_180040F30(v11) )
      goto LABEL_9;
    v12 = *(_BOOL8 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 72) + 168LL);
    if ( v12 == sub_180012620 )
      v13 = sub_180012620(*(_QWORD *)(a1 + 72), (__int64)v16);
    else
      v13 = v12(*(_QWORD *)(a1 + 72), (__int64)v16);
    if ( v13 )
    {
      LOBYTE(v8) = sub_180015A30(v15, v14, v16);
LABEL_9:
      *a4 = v8;
LABEL_11:
      sub_18003C640(v21, (unsigned int)*a4);
      v21[0] = off_1805FCEF8;
      sub_1800C707C(v21);
      sub_1800C72E8(v21);
      sub_180008184((__int64 *)&v16);
      sub_1800FCF00(&v17);
      return;
    }
LABEL_15:
    *a4 = 2;
    goto LABEL_11;
  }
}
