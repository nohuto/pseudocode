/*
 * XREFs of ?NotifySettingUpdate@COsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18006C130
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18006C218 (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::NotifySettingUpdate(
        Microsoft::Diagnostics::COsEvents *this,
        const unsigned __int16 *a2)
{
  _OWORD *v2; // rbx
  _OWORD v3[2]; // [rsp+20h] [rbp-30h] BYREF

  v2 = (_OWORD *)((char *)this + 24);
  Microsoft::Diagnostics::COsEvents::PropagateAISSettings((Microsoft::Diagnostics::COsEvents *)((char *)this + 24), a2);
  memset(v3, 0, sizeof(v3));
  LODWORD(v3[0]) = 0;
  BYTE4(v3[0]) = 0;
  DWORD2(v3[0]) = 0;
  BYTE12(v3[0]) = 0;
  LODWORD(v3[1]) = 0;
  BYTE4(v3[1]) = 0;
  *v2 = v3[0];
  DWORD2(v3[1]) = 0;
  BYTE12(v3[1]) = 0;
  v2[1] = v3[1];
}
