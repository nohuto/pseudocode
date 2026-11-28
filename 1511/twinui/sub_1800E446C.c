/*
 * XREFs of sub_1800E446C @ 0x1800E446C
 * Callers:
 *     sub_1800E7190 @ 0x1800E7190 (sub_1800E7190.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1800E42E8 @ 0x1800E42E8 (sub_1800E42E8.c)
 *     sub_1800E4394 @ 0x1800E4394 (sub_1800E4394.c)
 */

__int64 __fastcall sub_1800E446C(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v7; // ebx
  wchar_t **v8; // rbx
  const WCHAR *v9; // r8
  __int64 v10; // rax
  const WCHAR *v11; // rcx
  const wchar_t *v12; // rcx
  char v14; // al
  int v15; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  int cchCount1[2]; // [rsp+40h] [rbp-30h]
  __int64 v18; // [rsp+48h] [rbp-28h]
  ASSOCIATIONELEMENT rgClasses; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF

  v20 = a1;
  *(_QWORD *)cchCount1 = -1LL;
  lpString1 = 0LL;
  v18 = -1LL;
  v7 = sub_1800E4394(a1, a2, (__int64)&stru_1805F66C0, (PWSTR *)&lpString1);
  if ( v7 >= 0 )
  {
    v8 = off_1805FE920;
    while ( 1 )
    {
      v9 = &pszDefault;
      LODWORD(v10) = cchCount1[0];
      if ( *v8 )
        v9 = (const WCHAR *)*v8;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( lpString1[v10] );
        }
        else
        {
          LODWORD(v10) = 0;
        }
      }
      v11 = &pszDefault;
      if ( lpString1 )
        v11 = lpString1;
      if ( CompareStringOrdinal(v11, v10, v9, -(*v8 != 0LL), 0) == 2 )
        break;
      v8 += 2;
      if ( v8 == (wchar_t **)&unk_1805FE970 )
        goto LABEL_13;
    }
    v12 = v8[1];
    if ( v12 )
      goto LABEL_17;
LABEL_13:
    v7 = sub_1800E42E8((__int64)v12, a2, (LONG *)&v20, &v15);
    if ( v7 < 0 )
      goto LABEL_18;
    if ( (_DWORD)v20 )
    {
      v12 = L"Launcher.DualModeApplication";
      if ( !v15 )
        v12 = L"Launcher.ImmersiveApplication";
    }
    else
    {
      v14 = sub_1800C8AB4();
      v12 = L"Launcher.AllAppsDesktopApplication";
      if ( !v14 )
        v12 = L"Launcher.DesktopApplication";
    }
LABEL_17:
    rgClasses.pszClass = (PCWSTR)v12;
    rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
    rgClasses.hkClass = 0LL;
    v7 = AssocCreateForClasses(&rgClasses, 1u, a3, a4);
  }
LABEL_18:
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  return (unsigned int)v7;
}
