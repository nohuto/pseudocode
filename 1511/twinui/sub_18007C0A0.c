/*
 * XREFs of sub_18007C0A0 @ 0x18007C0A0
 * Callers:
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 * Callees:
 *     sub_180044224 @ 0x180044224 (sub_180044224.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007C0A0(__int64 a1, __int64 a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rdx
  _QWORD v16[7]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a2;
  v16[0] = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(v4 + 24);
  if ( v8 == sub_1800762C0 )
    v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a2 + 112))(
           *(_QWORD *)(a2 + 112),
           &unk_1805EE438,
           v16);
  else
    v9 = v8(a2, (__int64)v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 165LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v9);
    goto LABEL_10;
  }
  v18 = 0LL;
  if ( a4 )
  {
    sub_1800CA7D0(&v18);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 170LL;
      goto LABEL_18;
    }
  }
  else if ( a3 )
  {
    sub_180044224(&v18, (__int64 *)(a1 + 128));
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 144) + 128LL))(
          *(_QWORD *)(a1 + 144),
          v16[0],
          a3,
          v18);
  v10 = v11;
  if ( v11 >= 0 )
    goto LABEL_8;
  v15 = 178LL;
LABEL_18:
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v11);
LABEL_8:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_10:
  v13 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
