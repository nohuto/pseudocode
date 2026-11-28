/*
 * XREFs of ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180022778
 * Callers:
 *     AppContainerLookupDisplayNameMrtReference @ 0x180002A60 (AppContainerLookupDisplayNameMrtReference.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180021068 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180022520 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180022624 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800226DC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetLength(Common::StringBuffer *this, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // rbx
  unsigned int v5; // eax
  int v7; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_DWORD *)this + 4);
  v3 = a2;
  if ( v2 )
    v5 = v2 - 1;
  else
    v5 = 0;
  if ( a2 <= v5 || (v7 = Common::StringBuffer::SetCapacity(this, a2), v8 = v7, v7 >= 0) )
  {
    *(_DWORD *)this = v3;
    if ( (_DWORD)v3 )
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A1,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
