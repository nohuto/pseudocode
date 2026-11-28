/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801A9A5C
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x180260490 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1803D6090 (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180419290 (-_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180025090 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800250F0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801AAC10 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801B31DC (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(int a1, int *a2, int *a3)
{
  signed int v6; // ebx
  CCDBurn *v7; // rax
  CCDBurn *v8; // rdi

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
    v8 = v7 ? CCDBurn::CCDBurn(v7) : 0LL;
    v6 = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v8, 1, 0LL, 0LL, a2, a3);
      CCDBurn::Release(v8);
    }
  }
  return (unsigned int)v6;
}
