/*
 * XREFs of sub_180109BD0 @ 0x180109BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180109930 @ 0x180109930 (sub_180109930.c)
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180296948 @ 0x180296948 (sub_180296948.c)
 */

__int64 __fastcall sub_180109BD0(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // r9
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !(_DWORD)a2 )
  {
    v6 = a1 - 56;
    if ( a3 != v6 )
      return 0LL;
    v7 = sub_180109B68(v6, (unsigned __int16)a4, a3);
    if ( v7 >= 0 )
      return 0LL;
    v13 = 409LL;
LABEL_23:
    v10 = (unsigned int)v7;
    goto LABEL_24;
  }
  if ( (_DWORD)a2 != 26 )
    return 0LL;
  if ( (_DWORD)a3 == 47 )
  {
    v7 = sub_180109B68(a1 - 56, 5, 47);
    if ( v7 >= 0 )
      return 0LL;
    v13 = 415LL;
    goto LABEL_23;
  }
  if ( (_DWORD)a3 == 67 )
  {
    v8 = sub_180109930(a1, a2);
    v9 = v8;
    if ( v8 >= 0 )
      v9 = 0;
    else
      sub_1800E45D0(
        (int)retaddr,
        506,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v8);
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v13 = 419LL;
LABEL_24:
      sub_180145174(retaddr, v13, "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp", v10);
    }
  }
  else if ( a4 && CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 0) == 2 )
  {
    v11 = sub_180296948(a1 - 56);
    v12 = v11;
    if ( v11 >= 0 )
      v12 = 0;
    else
      sub_1800E45D0(
        (int)retaddr,
        502,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v11);
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v13 = 423LL;
      goto LABEL_24;
    }
  }
  return 0LL;
}
