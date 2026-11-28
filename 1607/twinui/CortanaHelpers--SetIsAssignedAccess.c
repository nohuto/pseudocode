/*
 * XREFs of CortanaHelpers::SetIsAssignedAccess @ 0x1800C790C
 * Callers:
 *     ?OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18004D490 (-OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC (-OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

void __fastcall CortanaHelpers::SetIsAssignedAccess(char a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
         L"IsAssignedAccess",
         a1 != 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x80,
      (unsigned int)"shell\\twinui\\common\\inc\\cortanahelpers.h",
      (const char *)(unsigned int)v5,
      a5);
}
