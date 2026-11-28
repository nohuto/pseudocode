/*
 * XREFs of ?NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18000B330
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18000B14C (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::NotifySettingUpdate(
        Microsoft::Diagnostics::COsEvents *this,
        const unsigned __int16 *a2)
{
  char *v2; // rbx
  __int128 v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-18h]

  v2 = (char *)this + 24;
  Microsoft::Diagnostics::COsEvents::PropagateAISSettings((Microsoft::Diagnostics::COsEvents *)((char *)this + 24), a2);
  LODWORD(v3) = 0;
  BYTE4(v3) = 0;
  DWORD2(v3) = 0;
  BYTE12(v3) = 0;
  LODWORD(v4) = 0;
  BYTE4(v4) = 0;
  *(_OWORD *)v2 = v3;
  *((_QWORD *)v2 + 2) = v4;
}
