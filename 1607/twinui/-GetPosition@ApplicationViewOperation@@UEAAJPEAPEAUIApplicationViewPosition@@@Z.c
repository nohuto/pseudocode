/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x18012F430
 * Callers:
 *     ?ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z @ 0x180060210 (-ApplyOperation@CWin32ApplicationView@@UEAAJPEAUIApplicationViewOperation@@@Z.c)
 *     ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z @ 0x18007E2C0 (-ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperati.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x18003AB40 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition **a2)
{
  __int64 *v2; // rbx
  char v5; // al
  int v6; // edx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
    goto LABEL_2;
  v5 = *((_BYTE *)this + 60);
  if ( !v5 && !*((_DWORD *)this + 12) )
    return 2147943568LL;
  if ( *((_DWORD *)this + 13) && *((_DWORD *)this + 12) != 4 )
  {
    v9 = 59LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\applicationviewoperationhelpers.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( *((_DWORD *)this + 14) && !*((_DWORD *)this + 12) )
  {
    v9 = 63LL;
    goto LABEL_18;
  }
  v6 = *((_DWORD *)this + 12);
  if ( !v6 )
  {
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>((void **)this + 5);
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 79LL;
      goto LABEL_22;
    }
LABEL_2:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v2);
    *a2 = (struct IApplicationViewPosition *)*v2;
    return 0LL;
  }
  v11 = 0uLL;
  if ( v5 )
  {
    if ( (unsigned int)(v6 - 3) > 1 )
    {
      v9 = 71LL;
      goto LABEL_18;
    }
    v11 = *((_OWORD *)this + 4);
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
         (void **)this + 5,
         (__int64)&v11,
         (__int64)this + 48,
         (__int64)this + 52,
         (__int64)this + 56);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_2;
  v10 = 74LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"internal\\shell\\private\\inc\\applicationviewoperationhelpers.h",
    (const char *)(unsigned int)v7);
  return v8;
}
