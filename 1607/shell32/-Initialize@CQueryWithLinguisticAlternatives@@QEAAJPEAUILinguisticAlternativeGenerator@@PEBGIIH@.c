/*
 * XREFs of ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x180411A88
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804114D0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x180411BA0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::Initialize(
        CQueryWithLinguisticAlternatives *this,
        struct ILinguisticAlternativeGenerator *a2,
        const unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // rcx
  const WCHAR *v11; // rbx
  LPVOID *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9

  if ( *((struct ILinguisticAlternativeGenerator **)this + 3) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ILinguisticAlternativeGenerator *))(*(_QWORD *)a2 + 8LL))(a2);
    v10 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a2;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = &pszPath;
  *((_DWORD *)this + 11) = a5;
  *((_DWORD *)this + 12) = a6;
  if ( a3 )
    v11 = a3;
  *((_DWORD *)this + 10) = a4;
  v12 = (LPVOID *)((char *)this + 32);
  CoTaskMemFree(*v12);
  v15 = -1LL;
  do
    ++v15;
  while ( v11[v15] );
  return _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v11, v15, a5, (char **)v12);
}
