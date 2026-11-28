/*
 * XREFs of ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x180517154
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x1805172E0 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x1805173DC (-CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CStandardEnum *__fastcall CStandardEnum::CStandardEnum(
        CStandardEnum *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        int a5,
        void *a6,
        void (*a7)(void *, const void *, unsigned int))
{
  int v8; // ebp
  __int128 v9; // xmm0

  *((_DWORD *)this + 2) = 1;
  v8 = 0;
  *(_QWORD *)this = &CStandardEnum::`vftable';
  v9 = (__int128)*a2;
  *((_DWORD *)this + 8) = a5;
  *((_DWORD *)this + 7) = a4;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = a3;
  *((_QWORD *)this + 8) = a7;
  *((_QWORD *)this + 7) = 0LL;
  *(_OWORD *)((char *)this + 12) = v9;
  *((_QWORD *)this + 6) = a6;
  if ( a3 && a6 && a4 > 0 )
  {
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + v8 * *((_DWORD *)this + 8)) + 8LL))(*(_QWORD *)(*((_QWORD *)this + 6) + v8 * *((_DWORD *)this + 8)));
      ++v8;
    }
    while ( v8 < *((_DWORD *)this + 7) );
  }
  return this;
}
