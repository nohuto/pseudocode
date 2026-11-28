/*
 * XREFs of ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x18049E330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIBindCtx@@@?$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@@@Z @ 0x180491C10 (--$Initialize@UIBindCtx@@@-$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::ProvideSaveFile(
        CFilePickerController *this,
        struct IShellItem *a2,
        struct IBindCtx *a3)
{
  _QWORD *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND phwnd; // [rsp+40h] [rbp+8h] BYREF

  v6 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 18, (__int64)a2);
  if ( !*v6 )
  {
    phwnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, HWND *))this + 136))(
            *((_QWORD *)this + 136),
            &GUID_00000116_0000_0000_c000_000000000046,
            &phwnd);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)phwnd + 104LL))(phwnd, 1LL);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x44C,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44B,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&phwnd);
    return v8;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 30, (__int64)a2);
  if ( a3 )
  {
    if ( (int)Windows::Internal::GitPtrSupportsAgile<IBindCtx>::Initialize<IBindCtx>((__int64 *)this + 140, a3) >= 0
      && IUnknown_GetWindow(*((IUnknown **)this + 136), &phwnd) >= 0 )
    {
      SendMessageW(phwnd, 0x111u, 1uLL, 0LL);
    }
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 5) + 144LL))((char *)this + 40);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x444,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  return 0LL;
}
