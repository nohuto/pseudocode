/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x18013DD10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, WCHAR *a2)
{
  char **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // esi
  LPVOID v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rbp
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v13; // rbx
  LPVOID v14; // rcx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  __int64 v18; // [rsp+20h] [rbp-248h]
  WCHAR pszMenu[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( a2 )
  {
    v4 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    v7 = -1LL;
    *v4 = 0LL;
    do
      ++v7;
    while ( a2[v7] );
    _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v7, v18, v4);
    DirectUI::Element::SetAccName((DirectUI::Element *)(this - 24), a2);
  }
  v8 = StringCchCopyW((char *)pszMenu, 260LL, (char *)a2);
  SHStripMneumonicW(pszMenu);
  v9 = this[2];
  if ( v9 )
  {
    v10 = StrToID(v9);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 24), v10);
    if ( Descendent )
    {
      String = DirectUI::Value::CreateString(a2, 0LL);
      v13 = String;
      if ( String )
      {
        DirectUI::Element::SetValue(
          Descendent,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
          1,
          String);
        DirectUI::Value::Release(v13);
      }
      if ( v8 >= 0 )
        DirectUI::Element::SetAccName(Descendent, pszMenu);
    }
  }
  v14 = this[3];
  if ( v14 )
  {
    if ( v8 >= 0 )
    {
      v15 = StrToID(v14);
      v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 24), v15);
      if ( v16 )
        DirectUI::Element::SetAccName(v16, pszMenu);
    }
  }
  return 0LL;
}
