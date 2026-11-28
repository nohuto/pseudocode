/*
 * XREFs of ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180133F00
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802E1190 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1801363C0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Append(CACLMulti *this, struct IUnknown *a2)
{
  unsigned int v4; // esi
  struct IUnknown *pitem; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 5) )
      *((_QWORD *)this + 5) = g_pfn_DSA_Create(32, 8);
    if ( *((_QWORD *)this + 5) )
    {
      pitem = a2;
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_00000101_0000_0000_c000_000000000046,
        &v7);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a,
        &v8);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
        &v9);
      if ( DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, &pitem) == -1 )
        CACLMulti::_FreeListItem(&pitem, 0LL);
      else
        return 0;
    }
  }
  return v4;
}
