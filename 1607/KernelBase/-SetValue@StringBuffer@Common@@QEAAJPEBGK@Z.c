/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180022624
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x18000C618 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180020CCC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x1800225D0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC994 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800226DC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180022778 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int v3; // r14d
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int i; // edx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    v13 = -2147024362;
    v15 = 452LL;
    v16 = 2147942934LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v16);
    return v13;
  }
  v7 = *((_DWORD *)this + 4);
  if ( v7 )
    v8 = v7 - 1;
  else
    v8 = 0;
  if ( a3 <= v8 && (!v7 || (unsigned int)(v7 - 1) <= 0x20) )
    goto LABEL_8;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  v10 = Common::StringBuffer::SetCapacity(this, i);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_8:
    v12 = Common::StringBuffer::SetLength(this, a3);
    v13 = v12;
    if ( v12 >= 0 )
    {
      memcpy_0(*((void **)this + 1), a2, v3);
      return 0LL;
    }
    v16 = (unsigned int)v12;
    v15 = 458LL;
    goto LABEL_15;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1C7,
    (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
