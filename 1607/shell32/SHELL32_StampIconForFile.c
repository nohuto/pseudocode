/*
 * XREFs of SHELL32_StampIconForFile @ 0x18030CB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18004148C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800C2154 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 */

__int64 __fastcall SHELL32_StampIconForFile(__int16 a1)
{
  unsigned __int16 v1; // ax
  HICON *v2; // r9
  HICON v3; // r10
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CRecoveryTable::ConvertGILtoRE(a1);
  v4 = ApplyIconStamp(v3, v1, v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF07,
      (__int64)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
