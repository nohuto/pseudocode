/*
 * XREFs of ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x180304A08
 * Callers:
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802FA1D8 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803C3648 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

bool __fastcall EdpHelpers::IsLegacyEfsFile(EdpHelpers *this, const unsigned __int16 *a2)
{
  unsigned int KeyInfo; // eax
  int v3; // eax
  __int64 v4; // rcx
  bool v5; // bl
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  KeyInfo = EfsClientGetKeyInfo(this, 2LL, &v7);
  if ( KeyInfo )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x2B1,
           (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
           (const char *)KeyInfo);
    v4 = v7;
    v5 = v3 != 0;
  }
  else
  {
    v4 = v7;
    v5 = (unsigned int)(**(_DWORD **)(v7 + 8) - 5) > 1;
  }
  if ( v4 )
    EfsClientFreeKeyInfo(v4);
  return v5;
}
