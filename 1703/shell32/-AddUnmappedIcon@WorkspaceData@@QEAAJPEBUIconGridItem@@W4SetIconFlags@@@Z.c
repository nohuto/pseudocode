/*
 * XREFs of ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1804D73D4
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1804D7DBC (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 * Callees:
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x180082714 (-Add@-$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1800834F8 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x1804D7500 (-AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::AddUnmappedIcon(__int64 a1, float *a2, __int64 a3)
{
  float v4; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm7_4
  float v8; // xmm6_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  int v11; // ebx
  __int64 v12; // rdx
  __int64 result; // rax
  IconGridItemWorker *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  IconGridItemWorker *v18; // [rsp+80h] [rbp+20h] BYREF
  int v19; // [rsp+88h] [rbp+28h] BYREF
  int v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = a3;
  v4 = *a2;
  v6 = (float)*(int *)(a1 + 40);
  LOBYTE(v20) = 0;
  v7 = a2[1];
  v8 = fminf(v4, v6 - 1.0);
  v9 = (float)*(int *)(a1 + 44);
  *(float *)&v18 = v8;
  v10 = fminf(v7, v9 - 1.0);
  *(float *)&v19 = v10;
  v11 = WorkspaceData::AdjustCollidingIcons(a1, a2, a3, &v18, &v19, &v20);
  if ( v11 < 0 )
  {
    v12 = 602LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( (_BYTE)v20 )
  {
    v8 = *(float *)&v18;
    v10 = *(float *)&v19;
  }
  v18 = 0LL;
  v11 = SimpleList<IconGridItemWorker>::Add((void **)(a1 + 72), &v18);
  if ( v11 < 0 )
  {
    v12 = 609LL;
    goto LABEL_3;
  }
  v14 = v18;
  v15 = IconGridItemWorker::CopyFieldsFrom(v18, (const struct IconGridItem *)a2);
  v16 = v15;
  if ( v15 >= 0 )
  {
    *((float *)v14 + 4) = v8;
    result = 0LL;
    *((float *)v14 + 5) = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x262,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
  return result;
}
