/*
 * XREFs of ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x1802267F4
 * Callers:
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180226D2C (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180228D98 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(
        const unsigned __int16 *a1,
        _DWORD *a2,
        int a3)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  unsigned __int64 v7; // rdi
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v4 = StringCbLengthW(a1, (unsigned __int64)a2, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v10;
    if ( v10 + 2 < v10 )
    {
      v5 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v7 = v10 + 2;
      v5 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 >= 0 )
    {
      if ( v7 == (unsigned int)v7 )
      {
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v5 = 0;
      }
      else
      {
        v5 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        LODWORD(v7) = a3;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
      if ( v5 >= 0 )
      {
        *a2 = v7;
        goto LABEL_14;
      }
    }
    v6 = v5;
  }
  else
  {
    v6 = v4;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
