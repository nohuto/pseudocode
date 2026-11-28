/*
 * XREFs of ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18014FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CCIDLabel::OnPropertyChanged(
        CCIDLabel *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int16 *v12; // rbx
  HDC DC; // rax
  HDC v14; // rdi
  int Width; // eax
  __int64 SecuritySet; // [rsp+20h] [rbp-58h]
  LPWSTR pszMenu; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+38h] [rbp-40h] BYREF

  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WidthProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp) )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp) )
    {
      Value = DirectUI::Element::GetValue(
                this,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                2,
                0LL);
      if ( DirectUI::Value::GetType(Value) == 5 )
      {
        String = DirectUI::Value::GetString(Value);
        v11 = -1LL;
        do
          ++v11;
        while ( String[v11] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                    (__int64)&pszMenu,
                    v10,
                    String,
                    v11,
                    SecuritySet,
                    (char **)&pszMenu) >= 0 )
        {
          v12 = pszMenu;
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc(this, v12);
          CoTaskMemFree(v12);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0LL);
    v14 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v18, DC);
      (*(void (__fastcall **)(CCIDLabel *, LPWSTR *, __int64, __int64, _BYTE *))(*(_QWORD *)this + 120LL))(
        this,
        &pszMenu,
        0x7FFFLL,
        0x7FFFLL,
        v18);
      Width = DirectUI::Element::GetWidth(this);
      DirectUI::Element::SetTooltip(this, Width < (int)pszMenu);
      ReleaseDC(0LL, v14);
      DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v18);
    }
  }
}
