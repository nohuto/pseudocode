/*
 * XREFs of sub_18003F690 @ 0x18003F690
 * Callers:
 *     sub_18003F650 @ 0x18003F650 (sub_18003F650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003F690(__int64 a1)
{
  __int64 (__fastcall *v2)(_QWORD, unsigned int *); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // edi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, void *, __int64 *); // rbp
  int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL);
  if ( (char *)v2 == (char *)sub_18009F360 )
    v3 = sub_18009F360(*(_QWORD *)(a1 + 8), &v11);
  else
    v3 = v2(*(_QWORD *)(a1 + 8), &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      109LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (unsigned int)v3);
    return v4;
  }
  else
  {
    for ( i = 0; i < v11; ++i )
    {
      v12 = 0LL;
      v6 = *(_QWORD *)(a1 + 8);
      sub_180008184(&v12);
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL);
      if ( (char *)v7 == (char *)sub_18009F150 )
        v8 = sub_18009F150(v6, i, &unk_1805F6F68, &v12);
      else
        v8 = v7(v6, i, &unk_1805F6F68, &v12);
      if ( v8 < 0 )
        sub_180145174(
          retaddr,
          109LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          (unsigned int)v8);
      else
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))a1)(v12, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
      sub_180008184(&v12);
    }
    return 0LL;
  }
}
