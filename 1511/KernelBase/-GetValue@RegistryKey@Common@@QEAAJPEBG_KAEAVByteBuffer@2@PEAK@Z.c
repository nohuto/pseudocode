/*
 * XREFs of ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x1800230FC
 * Callers:
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036CE4 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036FB8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1800368F0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18003695C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 */

int __fastcall Common::RegistryKey::GetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::ByteBuffer *a4)
{
  DWORD v4; // ebx
  BYTE *lpData; // rax
  DWORD v10; // ebp
  HKEY v11; // rcx
  int result; // eax
  bool v13; // zf
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF

  v4 = cbData;
  while ( 1 )
  {
    lpData = (BYTE *)*((_QWORD *)a4 + 1);
    v10 = *((_DWORD *)a4 + 4);
    v11 = *this;
    cbData = v10;
    result = RegQueryValueExW(v11, a2, 0LL, 0LL, lpData, &cbData);
    v13 = result == 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v13 = result == 0;
    }
    if ( v13 )
      v4 = cbData;
    if ( !result && v4 <= v10 )
      break;
    if ( result != -2147024662 && (result || v4 <= v10) )
      return result;
    if ( v4 > a3 )
      return -2147016669;
    result = Common::ByteBuffer::SetCapacity(a4, v4);
    if ( result < 0 )
      return result;
  }
  if ( v4 <= a3 )
    return Common::ByteBuffer::SetLength(a4, v4);
  return -2147016669;
}
