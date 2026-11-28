/*
 * XREFs of ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x18003F95C
 * Callers:
 *     SHWriteClassesOfCategories @ 0x18003F710 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CComCatCacheTask::Initialize(
        CComCatCacheTask *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src,
        int a6,
        HANDLE hSourceHandle)
{
  unsigned __int64 v7; // rdi
  unsigned __int64 v9; // rsi
  bool v11; // zf
  unsigned __int128 v12; // rax
  void *v13; // rax
  unsigned __int128 v15; // rax
  void *v16; // rax
  HANDLE CurrentProcess; // rax

  v7 = a4;
  v9 = a2;
  if ( a2 )
    v11 = a3 == 0LL;
  else
    v11 = a4 == 0;
  if ( v11 || a4 && !Src )
    return 2147942487LL;
  if ( *((_QWORD *)this + 10) || *((_QWORD *)this + 11) )
    return 1LL;
  if ( a2 )
  {
    v12 = a2 * (unsigned __int128)0x10u;
    if ( !is_mul_ok(v9, 0x10uLL) )
      *(_QWORD *)&v12 = -1LL;
    v13 = DirectUI::HAllocAndZero((DirectUI *)v12, *((unsigned __int64 *)&v12 + 1));
    *((_QWORD *)this + 10) = v13;
    if ( !v13 )
      return 2147942414LL;
    memcpy_0(v13, a3, 16 * v9);
  }
  *((_DWORD *)this + 18) = v9;
  if ( (_DWORD)v7 )
  {
    v15 = v7 * (unsigned __int128)0x10uLL;
    if ( !is_mul_ok(v7, 0x10uLL) )
      *(_QWORD *)&v15 = -1LL;
    v16 = DirectUI::HAllocAndZero((DirectUI *)v15, *((unsigned __int64 *)&v15 + 1));
    *((_QWORD *)this + 11) = v16;
    if ( v16 )
    {
      memcpy_0(v16, Src, 16 * v7);
      goto LABEL_13;
    }
    return 2147942414LL;
  }
LABEL_13:
  *((_DWORD *)this + 19) = v7;
  *((_DWORD *)this + 24) = a6;
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)this + 13, 0, 0, 2u);
  }
  return 0LL;
}
