/*
 * XREFs of ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180356640
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180075100 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180354950 (-GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CRatingsControl::v_OnGetValue(CRatingsControl *this, unsigned __int16 **a2)
{
  LONG v3; // eax
  int DisplayText; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 62);
  memset(&pvar, 0, sizeof(pvar));
  if ( v3 )
  {
    pvar.lVal = v3;
    pvar.vt = 19;
  }
  DisplayText = CRatingsControl::GetDisplayText((CRatingsControl *)((char *)this + 56), (unsigned __int16 **)&pv);
  if ( DisplayText >= 0 )
  {
    DisplayText = SHSysAllocString((const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  return (unsigned int)DisplayText;
}
