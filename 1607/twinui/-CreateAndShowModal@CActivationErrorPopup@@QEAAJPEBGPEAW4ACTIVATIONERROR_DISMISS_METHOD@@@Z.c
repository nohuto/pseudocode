/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180283390
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1802835B0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180283F04 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     Template_zqj @ 0x18028484C (Template_zqj.c)
 *     Template_zqjq @ 0x1802848F8 (Template_zqjq.c)
 *     WPP_SF_SdLL_guid_ @ 0x180284BD0 (WPP_SF_SdLL_guid_.c)
 *     WPP_SF_SdL_guid_ @ 0x180284C94 (WPP_SF_SdL_guid_.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1805792E8 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rcx

  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
    *((_QWORD *)this + 5) = -1LL;
    *((_QWORD *)this + 6) = -1LL;
    GetNormalDisplayNameFromAppId(a2, (unsigned __int16 **)this + 4);
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( (int)result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_zqj(*((_QWORD *)this + 3), v7, (_DWORD)a2, **((_DWORD **)this + 3), *((_QWORD *)this + 3) + 100LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_SdL_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 7),
        12,
        *((_QWORD *)this + 3),
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *(_DWORD *)(*((_QWORD *)this + 3) + 4LL),
        *((_QWORD *)this + 3) + 100LL);
    }
    StartMessagePump();
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_zqjq(
        *((_QWORD *)this + 3) + 100,
        *((_QWORD *)this + 3),
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_SdLL_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 7),
        *((_QWORD *)this + 3),
        v8,
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *(_DWORD *)(*((_QWORD *)this + 3) + 4LL),
        *((_DWORD *)this + 14),
        *((_QWORD *)this + 3) + 100LL);
    }
    v9 = *((_QWORD *)this + 3);
    result = *(unsigned int *)(v9 + 88);
    if ( !(_DWORD)result || *((_DWORD *)this + 14) != 2 )
    {
      result = *(unsigned int *)(v9 + 92);
      if ( !(_DWORD)result || *((_DWORD *)this + 14) != 3 )
        return 2556505LL;
    }
  }
  return result;
}
