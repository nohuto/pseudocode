/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1804D7B84
 * Callers:
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1804D7AEC (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D97B8 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  unsigned __int64 v2; // rdi
  float v5; // xmm6_4
  float v6; // xmm9_4
  float v7; // xmm7_4
  float v8; // xmm8_4
  int PtrAt; // eax
  unsigned int v10; // esi
  float v11; // xmm2_4
  float v12; // xmm3_4
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v2 = 0LL;
  v5 = 0.0;
  v6 = 0.0;
  v7 = 0.0;
  v8 = 0.0;
  if ( *((_QWORD *)this + 10) )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 9, v2, &v15);
      v10 = PtrAt;
      if ( PtrAt < 0 )
        break;
      v11 = *(float *)(v15 + 16);
      v12 = *(float *)(v15 + 20);
      if ( v2 )
      {
        v5 = fminf(v11, v5);
        v6 = fminf(v12, v6);
        v7 = fmaxf(v11 + 1.0, v7);
        v8 = fmaxf(v12 + 1.0, v8);
      }
      else
      {
        v7 = v11 + 1.0;
        v8 = v12 + 1.0;
        v5 = *(float *)(v15 + 16);
        v6 = *(float *)(v15 + 20);
      }
      if ( ++v2 >= *((_QWORD *)this + 10) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)PtrAt);
    return v10;
  }
  else
  {
LABEL_7:
    *(float *)a2 = v5;
    result = 0LL;
    *((float *)a2 + 1) = v6;
    *((float *)a2 + 2) = v7;
    *((float *)a2 + 3) = v8;
  }
  return result;
}
