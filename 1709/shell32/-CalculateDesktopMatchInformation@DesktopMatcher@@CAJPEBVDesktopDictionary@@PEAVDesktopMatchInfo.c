/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800C0468
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@PEBV3@PEA_N3@Z @ 0x1800C0BE4 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@P.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800628A8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopMatcher::CalculateDesktopMatchInformation(
        const struct DesktopDictionary *a1,
        struct DesktopMatchInformation *a2,
        enum FEATURE_CHANGE_TIME a3)
{
  const struct DesktopDictionary *v4; // rax
  int v5; // r15d
  int v6; // r12d
  char v7; // r13
  char v8; // r14
  unsigned __int64 v9; // rsi
  struct DesktopData *v10; // rdi
  int v11; // edi
  int v12; // edi
  int Compatibility; // eax
  bool v15[4]; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+34h] [rbp-4Ch]
  int v17; // [rsp+38h] [rbp-48h]
  __int16 v18; // [rsp+3Ch] [rbp-44h]
  int v19; // [rsp+40h] [rbp-40h]
  __int16 v20; // [rsp+44h] [rbp-3Ch]
  const struct DesktopDictionary *v21; // [rsp+48h] [rbp-38h]
  _DWORD v22[2]; // [rsp+50h] [rbp-30h] BYREF
  __int16 v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+5Ch] [rbp-24h]
  __int16 v25; // [rsp+60h] [rbp-20h]
  int v26; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v21 = a1;
  v16 = 4;
  v4 = a1;
LABEL_2:
  v5 = 0;
LABEL_3:
  *((_DWORD *)a2 + 5) = v5;
  v6 = 0;
  *((_BYTE *)a2 + 57) = 1;
  while ( 1 )
  {
    v7 = 0;
    v22[0] = 0;
    v8 = 0;
    v9 = 0LL;
    if ( *((_QWORD *)v4 + 8) )
    {
      do
      {
        v10 = *(struct DesktopData **)(*((_QWORD *)v4 + 7) + 8 * v9);
        if ( v10 != *((struct DesktopData **)a2 + 1) && !*((_BYTE *)v10 + 108) )
        {
          if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
            wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(
              (__int64)a1,
              0LL,
              a3);
          v17 = 0;
          v22[1] = 0;
          LOBYTE(v18) = 0;
          v23 = v18;
          v26 = 0;
          Compatibility = DesktopMatcher::GetCompatibility(a2, v10, 0, (enum IconLayoutCompatibility *)v22, v15);
          v11 = Compatibility;
          if ( Compatibility < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x18F,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)Compatibility);
            goto LABEL_9;
          }
          v8 |= v15[0];
        }
        v4 = v21;
        ++v9;
      }
      while ( v9 < *((_QWORD *)v21 + 8) );
      if ( v8 )
      {
        if ( !*((_DWORD *)a2 + 5) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
        if ( *((_BYTE *)a2 + 57) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
      }
    }
    v7 = v8;
    v11 = 0;
LABEL_9:
    if ( v11 < 0 )
      break;
    v12 = v16;
    if ( v7 && *((_DWORD *)a2 + 4) == v16 )
      return 0LL;
    v4 = v21;
    ++v6;
    *((_BYTE *)a2 + 57) = 0;
    if ( v6 >= 2 )
    {
      if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(
          (__int64)a1,
          0LL,
          a3);
      v19 = 0;
      ++v5;
      v24 = 0;
      LOBYTE(v20) = 0;
      v25 = v20;
      v4 = v21;
      if ( v5 > 4 )
      {
        v16 = v12 - 1;
        if ( v12 - 1 >= 0 )
          goto LABEL_2;
        *((_DWORD *)a2 + 4) = 0;
        return 0LL;
      }
      goto LABEL_3;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xD7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
