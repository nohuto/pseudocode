/*
 * XREFs of ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1804D77E4
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180082C80 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x1804D7500 (-AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180082B24 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x1804D7CC0 (-Intersects@@YA_NPEBURECTF@@0@Z.c)
 */

__int64 __fastcall WorkspaceData::CollidesWithAnyIcon(__int64 a1, float a2, float a3, _BYTE *a4)
{
  unsigned __int64 v4; // rdi
  int PtrAt; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // r8
  float v11; // xmm1_4
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h]
  float v15[4]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v16[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF

  *(float *)v16 = a2;
  v4 = 0LL;
  *(float *)&v16[1] = a3;
  *a4 = 0;
  *(float *)&v16[2] = a2 + 0.99900001;
  *(float *)&v16[3] = a3 + 0.99900001;
  if ( !*(_QWORD *)(a1 + 80) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)(a1 + 72), v4, &v18);
    v8 = PtrAt;
    if ( PtrAt < 0 )
      break;
    v9 = *(_DWORD *)(v18 + 24);
    v13 = *(_QWORD *)(v18 + 16);
    v14 = v9;
    if ( WorkspaceData::IconIsOnScreen(a1, (float *)&v13) )
    {
      v11 = *(float *)(v10 + 20);
      v15[0] = *(float *)(v10 + 16);
      v15[1] = v11;
      v15[2] = v15[0] + 0.99900001;
      v15[3] = v11 + 0.99900001;
      if ( Intersects((const struct RECTF *)v16, (const struct RECTF *)v15) )
      {
        *a4 = 1;
        return 0LL;
      }
    }
    if ( ++v4 >= *(_QWORD *)(a1 + 80) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x22D,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return v8;
}
