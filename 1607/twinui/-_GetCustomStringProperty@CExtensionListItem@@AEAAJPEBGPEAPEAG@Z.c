/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1805890CC
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180588E7C (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180281FE4 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rbx
  int v6; // edi
  int v7; // eax
  HSTRING *v8; // rbx
  HSTRING v9; // rcx
  int v10; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-39h]
  __int64 v17; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  int v19; // [rsp+40h] [rbp-19h]
  HSTRING *v20; // [rsp+48h] [rbp-11h] BYREF
  struct IInspectable *v21; // [rsp+50h] [rbp-9h] BYREF
  HSTRING *v22; // [rsp+58h] [rbp-1h] BYREF
  int v23; // [rsp+60h] [rbp+7h]
  __int64 v24[4]; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 128LL))(v5, &v17);
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    v23 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v24, a2);
    v20 = (HSTRING *)&v22;
    v21 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v17 + 48LL))(
           v17,
           v24[0],
           &v21);
    v8 = v20;
    v6 = v7;
    RoVariant::RoVariant((RoVariant *)&string, v21);
    v9 = *v8;
    *v8 = string;
    v10 = v19;
    string = v9;
    v19 = *((_DWORD *)v8 + 2);
    *((_DWORD *)v8 + 2) = v10;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v6 >= 0 )
    {
      v20 = v22;
      LODWORD(v21) = v23;
      string = 0LL;
      v6 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v20, &string);
      if ( v6 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v14 = -1LL;
        do
          ++v14;
        while ( StringRawBuffer[v14] );
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, StringRawBuffer, v14, v16, a3);
      }
      Windows::Internal::String::~String(&string);
    }
    RoVariant::~RoVariant((RoVariant *)&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v6;
}
