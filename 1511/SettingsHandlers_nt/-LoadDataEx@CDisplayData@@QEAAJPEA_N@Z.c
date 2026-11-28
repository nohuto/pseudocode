/*
 * XREFs of ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800D5748
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800CC130 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 *     ?LoadData@CDisplayData@@UEAAJXZ @ 0x1800D56E0 (-LoadData@CDisplayData@@UEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DA4FC (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DA644 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x180207384 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

__int64 __fastcall CDisplayData::LoadDataEx(CDisplayData *this, bool *a2)
{
  int DisplayDataViaCCD; // esi
  __int64 v5; // rax

  DisplayDataViaCCD = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 16) )
  {
    *((_BYTE *)this + 17) = 1;
  }
  else
  {
    *((_DWORD *)this + 27) = -1;
    *((_DWORD *)this + 28) = -1;
    *((_DWORD *)this + 34) = 0;
    *((_BYTE *)this + 16) = 1;
    *((_WORD *)this + 9) = 0;
    if ( (unsigned int)IsSessionRemoteable((bool)this) )
      DisplayDataViaCCD = -2147467259;
    else
      DisplayDataViaCCD = CDisplayData::_LoadDisplayDataViaCCD(this);
    if ( DisplayDataViaCCD < 0 )
      DisplayDataViaCCD = CDisplayData::_LoadDisplayDataViaLegacyMode(this);
    *((_BYTE *)this + 16) = 0;
    if ( DisplayDataViaCCD >= 0 )
      *a2 = 1;
    if ( *((_BYTE *)this + 17) )
    {
      v5 = *(_QWORD *)this;
      *((_BYTE *)this + 17) = 0;
      (*(void (__fastcall **)(CDisplayData *))(v5 + 48))(this);
    }
  }
  return (unsigned int)DisplayDataViaCCD;
}
