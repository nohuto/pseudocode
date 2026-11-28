/*
 * XREFs of ?TryToContainRectWithinMonitor@CSharePickerExperienceManager@@AEAAXAEAUCRect@Geometry@@@Z @ 0x180372DAC
 * Callers:
 *     ?OnViewPropertiesChanging@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180372780 (-OnViewPropertiesChanging@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::TryToContainRectWithinMonitor(
        CSharePickerExperienceManager *this,
        struct Geometry::CRect *a2)
{
  int v2; // r9d
  int v5; // eax
  int v6; // r10d
  int v7; // r8d
  int v8; // r10d
  int v9; // r8d
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  int v13; // r11d
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // ecx

  v2 = *((_DWORD *)a2 + 3);
  v5 = *((_DWORD *)a2 + 2);
  v6 = v2;
  if ( *((_DWORD *)this + 25) < v2 )
    v6 = *((_DWORD *)this + 25);
  v7 = *((_DWORD *)a2 + 2);
  if ( *((_DWORD *)this + 24) < v5 )
    v7 = *((_DWORD *)this + 24);
  v8 = v6 - v2;
  *((_DWORD *)a2 + 3) += v8;
  v9 = v7 - v5;
  *(_DWORD *)a2 += v9;
  *((_DWORD *)a2 + 2) += v9;
  *((_DWORD *)a2 + 1) += v8;
  v10 = *(_DWORD *)a2;
  v12 = *((_DWORD *)a2 + 2);
  v13 = *((_DWORD *)a2 + 3);
  v14 = *((_DWORD *)a2 + 1);
  v11 = v14;
  if ( *((_DWORD *)this + 23) > v14 )
    v14 = *((_DWORD *)this + 23);
  v15 = v10;
  if ( *((_DWORD *)this + 22) > v10 )
    v15 = *((_DWORD *)this + 22);
  v16 = v14 - v11;
  v17 = v15 - v10;
  *(_DWORD *)a2 = v17 + v10;
  *((_DWORD *)a2 + 2) = v12 + v17;
  *((_DWORD *)a2 + 3) = v13 + v16;
  *((_DWORD *)a2 + 1) = v11 + v16;
}
