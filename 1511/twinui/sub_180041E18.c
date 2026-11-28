/*
 * XREFs of sub_180041E18 @ 0x180041E18
 * Callers:
 *     sub_180041D90 @ 0x180041D90 (sub_180041D90.c)
 *     sub_1803F8F60 @ 0x1803F8F60 (sub_1803F8F60.c)
 *     sub_1803F8FD0 @ 0x1803F8FD0 (sub_1803F8FD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180041FC0 @ 0x180041FC0 (sub_180041FC0.c)
 *     sub_1800420D0 @ 0x1800420D0 (sub_1800420D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041E18(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v6)(__int64, void *, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rdi
  int v10; // eax
  __int64 v12; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v14 = 0LL;
  sub_180008184(&v14);
  v6 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v6 == (char *)sub_1800420D0 )
    v7 = sub_1800420D0(v3, &unk_1805F7390, &v14);
  else
    v7 = v6(v3, &unk_1805F7390, &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 182LL;
LABEL_12:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\gridtelemetry.cpp", v8);
    goto LABEL_7;
  }
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 24LL);
  if ( v9 == sub_180041FC0 )
    v10 = sub_180041FC0(v14, a2, a3);
  else
    v10 = v9(v14, a2, a3);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 183LL;
    goto LABEL_12;
  }
LABEL_7:
  sub_180008184(&v14);
  return v8;
}
