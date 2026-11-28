/*
 * XREFs of ?NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18004C220
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18004C27C (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::NotifySettingUpdate(
        Microsoft::Diagnostics::COsEvents *this,
        const unsigned __int16 *a2)
{
  char *v2; // rbx

  v2 = (char *)this + 24;
  Microsoft::Diagnostics::COsEvents::PropagateAISSettings((Microsoft::Diagnostics::COsEvents *)((char *)this + 24), a2);
  *(_OWORD *)v2 = 0uLL;
  *((_QWORD *)v2 + 2) = 0LL;
}
