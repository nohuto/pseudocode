/*
 * XREFs of sub_18011DCA0 @ 0x18011DCA0
 * Callers:
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011DCA0(__int64 a1, __int64 a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v16; // edx
  _QWORD v17[7]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a2;
  v17[0] = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(v4 + 24);
  if ( v8 == sub_1800762C0 )
    v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a2 + 112))(
           *(_QWORD *)(a2 + 112),
           &unk_1805EE438,
           v17);
  else
    v9 = v8(a2, (__int64)v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 41, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v9);
    goto LABEL_8;
  }
  v11 = 0LL;
  v19 = 0LL;
  if ( a4 )
  {
    sub_1800CA7D0(&v19);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v19);
    v10 = v12;
    if ( v12 < 0 )
    {
      v16 = 46;
      goto LABEL_17;
    }
    v11 = v19;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 128LL))(
          *(_QWORD *)(a1 + 8),
          v17[0],
          a3,
          v11);
  v10 = v12;
  if ( v12 >= 0 )
    goto LABEL_6;
  v16 = 48;
LABEL_17:
  sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v12);
LABEL_6:
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_8:
  v14 = v17[0];
  if ( v17[0] )
  {
    v17[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v10;
}
