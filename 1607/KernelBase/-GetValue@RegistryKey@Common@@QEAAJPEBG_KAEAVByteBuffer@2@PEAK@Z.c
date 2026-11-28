/*
 * XREFs of ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180020F20
 * Callers:
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021D1C (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x180020EEC (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1800218D0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18002194C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 */

int __fastcall Common::RegistryKey::GetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::ByteBuffer *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  BYTE *v10; // r8
  int result; // eax
  bool v12; // zf
  int v13; // eax
  int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = v16;
  while ( 1 )
  {
    v9 = *((_DWORD *)a4 + 4);
    v10 = (BYTE *)*((_QWORD *)a4 + 1);
    v16 = v9;
    result = Common::RegistryKey::GetValue(this, a2, v10, &v16, 0LL);
    if ( !result || result == 234 )
      v4 = v16;
    v12 = result == 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v12 = result == 0;
    }
    if ( v12 && v4 <= v9 )
      break;
    if ( result != -2147024662 && (result || v4 <= v9) )
      return result;
    if ( v4 > a3 )
      return -2147016669;
    v13 = Common::ByteBuffer::SetCapacity(a4, v4);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x299,
        (__int64)"internal\\base\\inc\\appmodel\\common\\registrykey.inl",
        (const char *)(unsigned int)v13);
      return v14;
    }
  }
  if ( v4 <= a3 )
    return Common::ByteBuffer::SetLength(a4, v4);
  return -2147016669;
}
