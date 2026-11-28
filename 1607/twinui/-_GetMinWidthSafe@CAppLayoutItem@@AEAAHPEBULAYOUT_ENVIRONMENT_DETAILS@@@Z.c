/*
 * XREFs of ?_GetMinWidthSafe@CAppLayoutItem@@AEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AF794
 * Callers:
 *     ?GetMinWidthSafe@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AF620 (-GetMinWidthSafe@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802729F8 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CAppLayoutItem::_GetMinWidthSafe(CAppLayoutItem *this, const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (int)((unsigned __int64)(687194767500LL * *((_DWORD *)a2 + 4)) >> 32) >> 5;
  v5 = (int)((unsigned __int64)(1374389535LL * *((int *)a2 + 4)) >> 32) >> 5;
  v6 = (v4 >> 31) + v4 + 2 * ((v5 >> 31) + v5);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>((_QWORD *)this + 5, &v9) >= 0 )
      v6 = (*(__int64 (__fastcall **)(char *, const struct LAYOUT_ENVIRONMENT_DETAILS *))(*((_QWORD *)this + 1) + 64LL))(
             (char *)this + 8,
             a2);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v6;
}
