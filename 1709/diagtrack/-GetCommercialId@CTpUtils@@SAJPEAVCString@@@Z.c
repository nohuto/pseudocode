/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B640
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801468FC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  int String; // ebx
  unsigned __int16 *v4; // [rsp+48h] [rbp-20h] BYREF
  int v5; // [rsp+50h] [rbp-18h]
  int v6; // [rsp+54h] [rbp-14h]

  v4 = 0LL;
  v6 = 0;
  v5 = 0;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             (const WCHAR *)L"CommercialId",
             (WCHAR *)&word_1801BC754,
             (struct CString *)&v4,
             1,
             1);
  if ( String < 0 || !CString::IsSet((CString *)&v4) )
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
               (const WCHAR *)L"CommercialId",
               (WCHAR *)&word_1801BC754,
               (struct CString *)&v4,
               1,
               1);
  if ( String >= 0 )
    CString::Copy(this, (size_t *)v4);
  CString::UnInitialize((void **)&v4, 1);
  return (unsigned int)String;
}
