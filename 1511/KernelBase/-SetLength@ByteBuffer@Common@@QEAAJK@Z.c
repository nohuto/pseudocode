/*
 * XREFs of ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18003695C
 * Callers:
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x1800230FC (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180035D14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180035E04 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 * Callees:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1800368F0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 */

int __fastcall Common::ByteBuffer::SetLength(Common::ByteBuffer *this, unsigned int a2)
{
  int result; // eax

  if ( a2 <= *((_DWORD *)this + 4) || (result = Common::ByteBuffer::SetCapacity((void **)this, a2), result >= 0) )
  {
    *(_DWORD *)this = a2;
    return 0;
  }
  return result;
}
