/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18008F450
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18008F040 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801B0238 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B8AB4 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18008F704 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18008F780 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18008F7E0 (--0CCDBurn@@AEAA@XZ.c)
 */

__int64 CCDBurn::_IsBurningNow(void)
{
  unsigned int v0; // edi
  CCDBurn *v1; // rax
  HANDLE *v2; // rbx

  v0 = 1;
  v1 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
  if ( v1 )
    v2 = (HANDLE *)CCDBurn::CCDBurn(v1);
  else
    v2 = 0LL;
  if ( v2 )
  {
    if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning((CCDBurn *)v2) )
    {
      ReleaseMutex(v2[130]);
      v0 = 0;
    }
    CCDBurn::Release((CCDBurn *)v2);
  }
  return v0;
}
