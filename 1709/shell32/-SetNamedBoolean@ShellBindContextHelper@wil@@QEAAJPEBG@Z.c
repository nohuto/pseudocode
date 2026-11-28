/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18041F480
 * Callers:
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x18041EED0 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x1804CD904 (_anonymous_namespace_--GetTargetItem.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1804CDCE0 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x180072430 (-SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x18041EB3C (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x18041F0B4 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2)
{
  wil::details::DummyUnknown *v4; // rax
  unsigned int v5; // ebx
  wil::details::DummyUnknown *v6; // rax
  wil::details::DummyUnknown *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease((__int64 *)&v9);
  v9 = 0LL;
  v4 = (wil::details::DummyUnknown *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v6 = wil::details::DummyUnknown::DummyUnknown(v4);
    v8 = v6;
    *((_QWORD *)v6 + 5) = 0LL;
    *(GUID *)((char *)v6 + 24) = GUID_NULL;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 5);
    v9 = (struct IUnknown *)v6;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease((__int64 *)&v8);
    v5 = wil::ShellBindContextHelper::SetObject(this, a2, v9);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease((__int64 *)&v9);
  return v5;
}
