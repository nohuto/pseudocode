/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180037380
 * Callers:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800373E4 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180037430 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     AppXPreCreationExtension @ 0x1800393E0 (AppXPreCreationExtension.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z @ 0x1800BBFB4 (-InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1800372E0 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

int __fastcall Common::StringBuilder::InsertChars(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v6; // rdi
  int result; // eax

  v6 = a2;
  result = Common::StringBuilder::Insert(this, a2, a4);
  if ( result >= 0 )
  {
    memcpy_0((char *)this[1][1] + 2 * v6, a3, 2LL * a4);
    return 0;
  }
  return result;
}
