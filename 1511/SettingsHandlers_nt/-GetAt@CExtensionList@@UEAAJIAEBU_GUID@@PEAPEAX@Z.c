/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802194E0
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18021A690 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionList::GetAt(CExtensionList *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, const struct _GUID *, void **); // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v7 = -2147316575;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    v8 = *((_QWORD *)this + 2);
    if ( *(_QWORD *)(v8 + 8LL * a2) )
    {
      v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v8 + 8LL * a2);
      v4 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10 = 0LL;
      v11 = v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    v7 = 0;
  }
  if ( v7 >= 0 )
    v7 = (**v4)(v4, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
