/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18026B7BC
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x18030C450 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18046591C (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804AAA70 (-_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007D9A0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007DA18 (--0CCDBurn@@AEAA@XZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18026C990 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180274E30 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(int a1, int *a2, int *a3)
{
  int v6; // edi
  CCDBurn *v7; // rax
  CCDBurn *v8; // rbx

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
    if ( v7 )
      v8 = CCDBurn::CCDBurn(v7);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v8, 1, 0LL, 0LL, a2, a3);
      CCDBurn::Release(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
