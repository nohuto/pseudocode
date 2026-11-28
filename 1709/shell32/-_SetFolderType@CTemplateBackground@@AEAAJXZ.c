/*
 * XREFs of ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x180069154
 * Callers:
 *     ?Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180069110 (-Invoke@CTemplateBackground@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPI.c)
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x180069200 (-SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTemplateBackground::_SetFolderType(CTemplateBackground *this)
{
  int v2; // ebx
  const unsigned __int16 *v3; // rax
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v2 = IUnknown_Exec(*((_QWORD *)this + 30), &CGID_DefView, 2LL, 0LL, 0LL, &varIn);
  if ( v2 >= 0 )
  {
    v2 = 1;
    v3 = VariantToStringWithDefault(&varIn, 0LL);
    if ( v3 )
      DirectUI::Element::SetClass(this, v3);
    VariantClear(&varIn);
  }
  return (unsigned int)v2;
}
