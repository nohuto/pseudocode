/*
 * XREFs of WPP_SF_SdL_guid_ @ 0x180284C94
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180283390 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180283DA0 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SdL_guid_(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  const wchar_t *v8; // rdx
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = L"NULL";
  if ( a4 )
    v8 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_945e843f841531d052d4d2626681ae15_Traceguids, a2, v8, 2 * v7, va);
}
