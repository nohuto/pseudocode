/*
 * XREFs of sub_18031832C @ 0x18031832C
 * Callers:
 *     sub_180316E4C @ 0x180316E4C (sub_180316E4C.c)
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_180319888 @ 0x180319888 (sub_180319888.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A30C @ 0x18030A30C (sub_18030A30C.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551050 @ 0x180551050 (sub_180551050.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 */

__int64 __fastcall sub_18031832C(__int64 a1, int a2, char a3, __int64 a4, char *a5, _BYTE *a6, __int64 a7)
{
  __int64 v7; // rdi
  __int64 v12; // rax
  int v13; // eax
  int v14; // esi
  __int64 v15; // r14
  __int64 *v16; // r14
  __int64 v17; // rsi
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r9
  int v21; // eax
  bool v22; // cl
  char v23; // al
  bool v25; // [rsp+38h] [rbp-41h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h] BYREF
  GUID fmtid; // [rsp+48h] [rbp-31h] BYREF
  __int64 v28; // [rsp+58h] [rbp-21h]
  int v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v31[4]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v32; // [rsp+88h] [rbp+Fh] BYREF

  v7 = 0LL;
  v30 = 0LL;
  if ( sub_18030546C(a1) )
  {
    v29 = a2;
    v12 = sub_18030546C(a1);
    v13 = sub_1802EE768(v12 + 216, (__int64)&v29, &v30);
    v7 = v30;
    v14 = v13;
  }
  else
  {
    v14 = -2147024882;
  }
  v26 = 0LL;
  v15 = sub_18030A118(v7);
  if ( v15 )
  {
    sub_180008184(&v26);
    v14 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v15 + 56LL))(
            v15,
            &stru_1805F5EB8,
            &v26);
  }
  if ( v14 >= 0 )
  {
    v16 = *(__int64 **)(a1 + 264);
    if ( v16 )
    {
      v17 = v26;
      v18 = *v16;
      v19 = sub_18030A30C(v7);
      LOBYTE(v20) = a3;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64))(v18 + 32))(
              v16,
              v17,
              v19,
              v20,
              a4);
    }
    if ( v14 >= 0 && (a5 || a6) )
    {
      sub_180550F30(v31, v26);
      if ( a5 )
      {
        if ( !(unsigned __int8)sub_180551730(v31) )
          goto LABEL_19;
        v25 = 0;
        if ( v31[0] < 0 )
          goto LABEL_18;
        LODWORD(v28) = 11;
        fmtid = stru_1805F60B0.fmtid;
        v21 = sub_18004DA48(&v32, (__int128 *)&fmtid, &v25);
        v22 = v25;
        if ( v21 < 0 )
          v22 = 0;
        if ( v22 )
LABEL_19:
          v23 = 1;
        else
LABEL_18:
          v23 = 0;
        *a5 = v23;
      }
      if ( a6 )
        *a6 = sub_180551050(v31);
      if ( a7 )
      {
        fmtid = (GUID)0LL;
        v28 = 0LL;
        sub_1800C57DC((__int64)&fmtid);
        *(_QWORD *)fmtid.Data4 = -1LL;
        v28 = -1LL;
        if ( (int)sub_18055139C(v31, &stru_1805F66C0, &fmtid) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 264) + 48LL))(
            *(_QWORD *)(a1 + 264),
            *(_QWORD *)&fmtid.Data1,
            a7);
        sub_1800C57DC((__int64)&fmtid);
      }
      sub_1802D2AA0((__int64)v31);
    }
  }
  sub_180008184(&v26);
  return (unsigned int)v14;
}
