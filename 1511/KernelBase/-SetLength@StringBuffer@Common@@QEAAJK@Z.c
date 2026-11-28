/*
 * XREFs of ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1800375F8
 * Callers:
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002324C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180037450 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180037558 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x180043710 (AppContainerLookupDisplayNameMrtReference.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003764C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetLength(Common::StringBuffer *this, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // rbx
  unsigned int v5; // eax
  __int64 result; // rax

  v2 = *((_DWORD *)this + 4);
  v3 = a2;
  if ( v2 )
    v5 = v2 - 1;
  else
    v5 = 0;
  if ( a2 <= v5 || (result = Common::StringBuffer::SetCapacity(this, a2), (int)result >= 0) )
  {
    *(_DWORD *)this = v3;
    if ( (_DWORD)v3 )
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
    return 0LL;
  }
  return result;
}
