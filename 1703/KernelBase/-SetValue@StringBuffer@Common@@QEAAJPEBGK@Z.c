/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18001DC30
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180012EB8 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DB38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetStringSecurityDescriptor @ 0x1800800A8 (GetStringSecurityDescriptor.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800CE96C (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DCF4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  unsigned int v3; // r14d
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int i; // edx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 2 * a3;
  v7 = a3 > 0x7FFFFFFF ? 0x80070216 : 0;
  if ( a3 > 0x7FFFFFFF )
  {
    v14 = 451LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v7,
      v15);
    return v7;
  }
  v8 = *((_DWORD *)this + 4);
  if ( v8 )
    v9 = v8 - 1;
  else
    v9 = 0;
  if ( a3 > v9 || v8 && (unsigned int)(v8 - 1) > 0x20 )
  {
    if ( a3 > 0x20 )
    {
      i = a3;
    }
    else
    {
      for ( i = 8; i < a3; i *= 2 )
        ;
    }
    v7 = Common::StringBuffer::SetCapacity(this, i);
    if ( (v7 & 0x80000000) != 0 )
    {
      v14 = 454LL;
      goto LABEL_16;
    }
  }
  v11 = Common::StringBuffer::SetLength(this, a3);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v11,
      v15);
    return v12;
  }
  else
  {
    memcpy_0(*((void **)this + 1), Src, v3);
    return 0LL;
  }
}
