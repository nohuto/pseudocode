/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x18040AD20
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x18040A610 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x18040A6B0 (--_ECMtPtRemote@@EEAAPEAXI@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x18040AD84 (-Release@GFAGVICALL@@QEAAXXZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x18040B218 (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z @ 0x18040B780 (-_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z.c)
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CMtPtRemote::_RemoveShareFromHDPA(this);
    LocalFree(*((HLOCAL *)this + 20));
    LocalFree(*((HLOCAL *)this + 21));
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    --*(_DWORD *)(v4 + 1468);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
