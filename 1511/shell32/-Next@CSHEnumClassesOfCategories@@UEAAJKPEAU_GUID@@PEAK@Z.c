/*
 * XREFs of ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18000BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18000B6D0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHReadImplementingClassesOfCategory @ 0x18000BC78 (SHReadImplementingClassesOfCategory.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     SHReadRequiringClassesOfCategory @ 0x1802C28AC (SHReadRequiringClassesOfCategory.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Next(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  struct _DSA **v8; // r15
  __int64 result; // rax
  unsigned int v10; // esi
  unsigned int i; // ebp
  unsigned int j; // ebp
  int v13; // ebp
  int v14; // edx
  __int64 v15; // r12
  __int64 v16; // r12

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = (struct _DSA **)((char *)this + 16);
  result = 1LL;
  v10 = 0;
  if ( !*((_QWORD *)this + 2) )
  {
    *((_DWORD *)this + 3) = 0;
    for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    {
      v15 = 16LL * i;
      result = SHReadImplementingClassesOfCategory((struct _GUID *)(v15 + *((_QWORD *)this + 4)), v8);
      if ( (int)result < 0 )
      {
        result = _WriteClassesOfCategory((const struct _GUID *)(v15 + *((_QWORD *)this + 4)), 1u);
        if ( (int)result < 0 )
          break;
        result = SHReadImplementingClassesOfCategory((struct _GUID *)(v15 + *((_QWORD *)this + 4)), v8);
        if ( (int)result < 0 )
          break;
      }
    }
    for ( j = 0; (int)result >= 0; ++j )
    {
      if ( j >= *((_DWORD *)this + 7) )
        break;
      v16 = 16LL * j;
      result = SHReadRequiringClassesOfCategory((struct _GUID *)(v16 + *((_QWORD *)this + 5)), v8);
      if ( (int)result < 0 )
      {
        result = _WriteClassesOfCategory((const struct _GUID *)(v16 + *((_QWORD *)this + 5)), 0);
        if ( (int)result < 0 )
          break;
        result = SHReadRequiringClassesOfCategory((struct _GUID *)(v16 + *((_QWORD *)this + 5)), v8);
        if ( (int)result < 0 )
          break;
      }
    }
  }
  if ( *v8 )
  {
    v13 = *(_DWORD *)*v8;
    if ( a2 )
    {
      do
      {
        v14 = *((_DWORD *)this + 3);
        if ( v14 >= v13 )
          break;
        if ( DSA_GetItem(*v8, v14, &a3[v10]) )
          ++v10;
        ++*((_DWORD *)this + 3);
      }
      while ( v10 < a2 );
    }
    if ( a4 )
      *a4 = v10;
    LOBYTE(v4) = v10 != a2;
    return v4;
  }
  else if ( (int)result >= 0 )
  {
    return 1LL;
  }
  return result;
}
