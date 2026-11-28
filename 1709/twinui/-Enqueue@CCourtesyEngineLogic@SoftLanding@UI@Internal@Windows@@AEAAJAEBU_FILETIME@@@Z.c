/*
 * XREFs of ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1804061A0
 * Callers:
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804063EC (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z @ 0x180406540 (-OnItemChanged@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJW4ItemState@2345@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const _FILETIME *ft)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  _FILETIME *v6; // rax
  __int64 result; // rax
  __int64 i; // rdx
  _FILETIME *rgItemFileTimes; // rcx
  unsigned int dwIntervalItemCount; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_rgItemFileTimes )
    goto LABEL_6;
  v4 = this->_dwIntervalItemCount + 1;
  v5 = 8 * v4;
  if ( !is_mul_ok(v4, 8uLL) )
    v5 = -1LL;
  v6 = (_FILETIME *)operator new[](v5, &std::nothrow);
  this->_rgItemFileTimes = v6;
  if ( v6 )
  {
LABEL_6:
    for ( i = (int)this->_dwItemCount; ; --i )
    {
      rgItemFileTimes = this->_rgItemFileTimes;
      if ( i <= 0 )
        break;
      rgItemFileTimes[i] = rgItemFileTimes[i - 1];
    }
    *rgItemFileTimes = *ft;
    dwIntervalItemCount = this->_dwIntervalItemCount;
    if ( this->_dwItemCount + 1 < dwIntervalItemCount )
      dwIntervalItemCount = this->_dwItemCount + 1;
    result = 0LL;
    this->_dwItemCount = dwIntervalItemCount;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x109u,
      "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      -2147024882);
    return 2147942414LL;
  }
  return result;
}
