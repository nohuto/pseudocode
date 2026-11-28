/*
 * XREFs of ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800DAB28
 * Callers:
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 *     ?LoadData@CDisplayData@@UEAAJXZ @ 0x1800DAAC0 (-LoadData@CDisplayData@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800C0590 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DF82C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800DF960 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 */

__int64 __fastcall CDisplayData::LoadDataEx(CDisplayData *this, bool *a2)
{
  int DisplayDataViaCCD; // edi
  __int64 v5; // rax

  DisplayDataViaCCD = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 17) )
  {
    *((_BYTE *)this + 18) = 1;
  }
  else
  {
    *((_DWORD *)this + 27) = -1;
    *((_DWORD *)this + 28) = -1;
    *((_DWORD *)this + 34) = 0;
    *((_BYTE *)this + 17) = 1;
    *(_WORD *)((char *)this + 19) = 0;
    if ( *((_BYTE *)this + 16) || (unsigned int)IsSessionRemoteable() )
      DisplayDataViaCCD = -2147467259;
    else
      DisplayDataViaCCD = CDisplayData::_LoadDisplayDataViaCCD(this);
    if ( DisplayDataViaCCD < 0 )
      DisplayDataViaCCD = CDisplayData::_LoadDisplayDataViaLegacyMode(this);
    *((_BYTE *)this + 17) = 0;
    if ( DisplayDataViaCCD >= 0 )
      *a2 = 1;
    if ( *((_BYTE *)this + 18) )
    {
      v5 = *(_QWORD *)this;
      *((_BYTE *)this + 18) = 0;
      (*(void (__fastcall **)(CDisplayData *))(v5 + 48))(this);
    }
  }
  return (unsigned int)DisplayDataViaCCD;
}
