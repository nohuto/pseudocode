/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802C3D3C
 * Callers:
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x1802C4214 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1804FF920 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x1805D6230 (-UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z.c)
 * Callees:
 *     sub_180011078 @ 0x180011078 (sub_180011078.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     sub_1802C3F90 @ 0x1802C3F90 (sub_1802C3F90.c)
 *     sub_1802C405C @ 0x1802C405C (sub_1802C405C.c)
 *     sub_1802C40A0 @ 0x1802C40A0 (sub_1802C40A0.c)
 */

__int64 __fastcall StringCchCatExW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  const unsigned __int16 *v6; // r11
  unsigned int v8; // eax
  int v10; // ebx
  int v11; // eax
  unsigned __int16 *v12; // r12
  unsigned __int16 *v13; // r14
  unsigned __int64 v14; // rdi
  const WCHAR *v15; // rax
  unsigned __int16 *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 **v19; // [rsp+40h] [rbp-10h]
  unsigned __int64 *v20; // [rsp+48h] [rbp-8h]

  v6 = a3;
  v20 = a5;
  v19 = a4;
  v8 = a6 & 0x100;
  LODWORD(v18) = v8;
  if ( (a6 & 0x100) != 0 )
  {
    v10 = 0;
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v10 = -2147024809;
    if ( v10 < 0 || !a2 )
    {
      v12 = 0LL;
      goto LABEL_12;
    }
    v11 = sub_1802C405C(a1, a2, &v17);
  }
  else
  {
    v11 = sub_1802C40A0(a1, a2, &v17);
  }
  v12 = v17;
  v10 = v11;
  v8 = v18;
LABEL_12:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v13 = &a1[(_QWORD)v12];
  v14 = a2 - (_QWORD)v12;
  v17 = v13;
  v18 = a2 - (_QWORD)v12;
  if ( v8 )
  {
    v15 = &pvParam;
    if ( v6 )
      v15 = v6;
    v6 = v15;
  }
  v10 = 0;
  if ( (a6 & 0xFFFFE000) != 0 )
  {
    v10 = -2147024809;
  }
  else if ( v14 > 1 )
  {
    v17 = 0LL;
    v10 = sub_180011078(&a1[(_QWORD)v12], a2 - (_QWORD)v12, &v17, (__int64)v6, 2147483646LL);
    v14 -= (unsigned __int64)v17;
    v18 = v14;
    v13 += (__int64)v17;
    v17 = v13;
    if ( v10 >= 0 )
    {
      if ( (a6 & 0x200) != 0 && v14 > 1 && 2 * v14 > 2 )
        memset_0(v13 + 1, (unsigned __int8)a6, 2 * v14 - 2);
      goto LABEL_24;
    }
  }
  else
  {
    if ( !*v6 )
    {
LABEL_24:
      if ( v19 )
        *v19 = v13;
      if ( v20 )
        *v20 = v14;
      return (unsigned int)v10;
    }
    v10 = a1 != 0LL ? -2147024774 : -2147024809;
  }
  if ( (a6 & 0x1C00) != 0 && a2 )
  {
    sub_1802C3F90(a1, 2 * a2, v12, &v17, &v18, a6);
    v13 = v17;
    v14 = v18;
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
    goto LABEL_24;
  return (unsigned int)v10;
}
