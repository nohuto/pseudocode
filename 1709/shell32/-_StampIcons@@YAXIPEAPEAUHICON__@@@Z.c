/*
 * XREFs of ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1801FBBF4
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800961D8 (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18009BE54 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 */

void __fastcall _StampIcons(__int16 a1, HICON *a2)
{
  __int64 v4; // rsi
  unsigned __int16 v5; // ax
  int v6; // eax
  int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HICON v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 2LL;
  do
  {
    if ( *a2 )
    {
      v5 = CRecoveryTable::ConvertGILtoRE(a1);
      v6 = ApplyIconStamp(*a2, v5, &v9);
      v7 = v6;
      if ( v6 >= 0 )
        v7 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE75,
          (__int64)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v6);
      if ( v7 >= 0 )
      {
        DestroyIcon(*a2);
        *a2 = v9;
      }
    }
    ++a2;
    --v4;
  }
  while ( v4 );
}
