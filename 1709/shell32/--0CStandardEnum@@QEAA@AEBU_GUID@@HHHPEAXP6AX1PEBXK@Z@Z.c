/*
 * XREFs of ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18047FF9C
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x1804800E0 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x1804801B8 (-CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  int v8; // edi
  __int128 v9; // xmm0
  __int64 v10; // rcx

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
      v10 = *(_QWORD *)(v8 * *((_DWORD *)this + 8) + *((_QWORD *)this + 6));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      ++v8;
    }
    while ( v8 < *((_DWORD *)this + 7) );
  }
  return this;
}
