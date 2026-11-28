/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1803D12A4
 * Callers:
 *     ?Refresh@CSharePointView@@UEAAJXZ @ 0x1803CFF80 (-Refresh@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1803D0818 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x1803D0FD4 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z @ 0x1803D059C (-_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x1803D10A8 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1804DB408 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA *v2; // rcx
  int v3; // esi
  const unsigned __int16 *v4; // r14
  const unsigned __int16 *v5; // rdi
  const WCHAR *v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v11[256]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v12[2088]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v13[2088]; // [rsp+12A0h] [rbp+11A0h] BYREF

  if ( *((_QWORD *)this + 238) )
  {
    v2 = (struct _DPA *)*((_QWORD *)this + 238);
    if ( v2 )
    {
      g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *((_QWORD *)this + 238) = 0LL;
    }
  }
  v3 = 0;
  v4 = L"FileOpen";
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &v10) >= 0 )
  {
    LODWORD(v9) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0 )
    {
      v3 = v9 & 0x20;
      v4 = L"FileSave";
      if ( (v9 & 2) == 0 )
        v4 = L"FileOpen";
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v5 = L"*.*";
  if ( v3 )
  {
    v5 = L"*.ms-folderpicker";
  }
  else if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
              *((_QWORD *)this + 237),
              &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
              &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v9 + 80LL))(v9, v11, 256LL) >= 0 )
    {
      v6 = v11;
      if ( !v11[0] )
        v6 = L"*.*";
      v5 = v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  memset_0(v12, 0, 0x1048uLL);
  v7 = BuildSharepointPathAndQuery(
         (const unsigned __int16 *)this + 388,
         v4,
         (const unsigned __int16 *)this + 648,
         v5,
         *((const unsigned __int16 **)this + 236),
         v12,
         0x824uLL);
  if ( v7 >= 0 )
  {
    v7 = CSharePointView::_BuildNavigateUrl(this, v12, v13);
    if ( v7 >= 0 )
      CSharePointView::_Navigate(this, v13);
  }
  return (unsigned int)v7;
}
