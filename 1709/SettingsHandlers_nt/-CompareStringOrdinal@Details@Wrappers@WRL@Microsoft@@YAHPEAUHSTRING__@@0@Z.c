/*
 * XREFs of ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800AC2D0
 * Callers:
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x18002C114 (-IsMsaConnected@@YAJPEAH@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801ACE7C (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
        Microsoft::WRL::Wrappers::Details *this,
        HSTRING a2,
        HSTRING a3)
{
  HRESULT v3; // eax
  INT32 result; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  v3 = WindowsCompareStringOrdinal((HSTRING)this, a2, &result);
  if ( v3 < 0 )
  {
    RaiseException(v3, 1u, 0, 0LL);
    JUMPOUT(0x1800AC303LL);
  }
  return (unsigned int)result;
}
