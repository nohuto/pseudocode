/*
 * XREFs of ?GetMinsAndMaxes@WorkspaceData@@CAXMM_NPEAURECTF@@@Z @ 0x18010267C
 * Callers:
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1801025F4 (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x1804D83D8 (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WorkspaceData::GetMinsAndMaxes(float a1, float a2, char a3, struct RECTF *a4)
{
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4

  v4 = a2;
  v5 = a1;
  v6 = a1 + 1.0;
  v7 = a2 + 1.0;
  if ( !a3 )
  {
    v5 = fminf(a1, *(float *)a4);
    v4 = fminf(v4, *((float *)a4 + 1));
    v6 = fmaxf(v6, *((float *)a4 + 2));
    v7 = fmaxf(v7, *((float *)a4 + 3));
  }
  *(float *)a4 = v5;
  *((float *)a4 + 1) = v4;
  *((float *)a4 + 2) = v6;
  *((float *)a4 + 3) = v7;
}
