/*
 * XREFs of ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180145CA0
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1803AF3B0 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?AddRef@CACLMRU@@UEAAKXZ @ 0x180093F60 (-AddRef@CACLMRU@@UEAAKXZ.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147020 (-QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180147220 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Append(
        CACLMulti *this,
        __int64 (__fastcall ***a2)(CACLMRU *__hidden this, const struct _GUID *, void **))
{
  unsigned int v4; // edi
  ULONG (__stdcall *v5)(IUnknown *); // rax
  __int64 (__fastcall *v6)(CACLMRU *__hidden, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v7)(CACLMRU *__hidden, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v8)(CACLMRU *__hidden, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***pitem)(CACLMRU *__hidden, const struct _GUID *, void **); // [rsp+20h] [rbp-30h] BYREF
  void *v11; // [rsp+28h] [rbp-28h] BYREF
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  void *v13; // [rsp+38h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 5) )
      *((_QWORD *)this + 5) = g_pfn_DSA_Create(32, 8);
    if ( *((_QWORD *)this + 5) )
    {
      pitem = a2;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v5 = (ULONG (__stdcall *)(IUnknown *))(*a2)[1];
      if ( (char *)v5 == (char *)CACLMRU::AddRef )
        CACLMRU::AddRef((CACLMRU *)a2);
      else
        ((void (__fastcall *)(__int64 (__fastcall ***)(CACLMRU *__hidden, const struct _GUID *, void **)))v5)(a2);
      v6 = **pitem;
      if ( v6 == CACLMRU::QueryInterface )
        CACLMRU::QueryInterface((CACLMRU *)pitem, &GUID_00000101_0000_0000_c000_000000000046, &v11);
      else
        v6((CACLMRU *)pitem, &GUID_00000101_0000_0000_c000_000000000046, &v11);
      v7 = **pitem;
      if ( v7 == CACLMRU::QueryInterface )
        CACLMRU::QueryInterface((CACLMRU *)pitem, &GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a, &v12);
      else
        v7((CACLMRU *)pitem, &GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a, &v12);
      v8 = **pitem;
      if ( v8 == CACLMRU::QueryInterface )
        CACLMRU::QueryInterface((CACLMRU *)pitem, &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062, &v13);
      else
        v8((CACLMRU *)pitem, &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062, &v13);
      if ( DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, &pitem) == -1 )
        CACLMulti::_FreeListItem(&pitem, 0LL);
      else
        return 0;
    }
  }
  return v4;
}
