/*
 * XREFs of sub_18011FADC @ 0x18011FADC
 * Callers:
 *     sub_18011F780 @ 0x18011F780 (sub_18011F780.c)
 * Callees:
 *     sub_1800D84BC @ 0x1800D84BC (sub_1800D84BC.c)
 *     sub_1800D8CD4 @ 0x1800D8CD4 (sub_1800D8CD4.c)
 *     sub_18011F970 @ 0x18011F970 (sub_18011F970.c)
 *     sub_18011FAA0 @ 0x18011FAA0 (sub_18011FAA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011FADC(_QWORD *a1)
{
  IUnknown *v2; // rbx
  void *v3; // rax
  int v4; // edi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  int v6; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x1A8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (IUnknown *)sub_1800D84BC((__int64)v3);
    v4 = sub_1800D8CD4(v2);
    if ( v4 >= 0 )
    {
      QueryInterface = v2->QueryInterface;
      if ( (char *)QueryInterface == (char *)sub_18011F970 )
        v6 = sub_18011F970((__int64)v2, &iid, a1);
      else
        v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))QueryInterface)(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    Release = v2->Release;
    if ( (char *)Release == (char *)sub_18011FAA0 )
      sub_18011FAA0((__int64)v2);
    else
      ((void (__fastcall *)(IUnknown *))Release)(v2);
  }
  return (unsigned int)v4;
}
