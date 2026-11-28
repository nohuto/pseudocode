/*
 * XREFs of ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBF_N@Z @ 0x180272680
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180272840 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x180272E84 (-Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z.c)
 *     ?FindInAutoWordList@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@HPEBGPEBF@Z @ 0x180272F74 (-FindInAutoWordList@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@HPEBGPEBF@Z.c)
 *     TaihangCore::GetMetaIndex @ 0x180273134 (TaihangCore--GetMetaIndex.c)
 *     ?RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180273A90 (-RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxInitEntry @ 0x180273F48 (TaihangCore--UdxInitEntry.c)
 *     ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180275DA0 (-IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z.c)
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::AddWordWorker(
        TaihangCore::DictUdx *this,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        __int16 *a5)
{
  struct TaihangCore::UDXENTRY *v9; // rbx
  struct TaihangCore::UDXENTRY *v10; // rax
  unsigned __int64 v11; // rdx
  char IsFeatureEnabled; // al
  __int64 v14; // rbp
  __int64 v15; // rdx
  int MetaIndex; // eax
  unsigned int v17; // r10d
  __int64 v18; // r14
  _DWORD *v19; // rax
  __int64 v20; // rcx
  size_t v21; // rbx
  char *v22; // rdi
  _FILETIME FileTime; // [rsp+30h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-60h] BYREF

  FileTime = (_FILETIME)a2;
  v9 = TaihangCore::DictUdx::Find(this, a2, a3, a4, a5);
  v10 = TaihangCore::DictUdx::FindInAutoWordList(this, a3, a4, a5);
  if ( v10 )
  {
    *((_BYTE *)v10 + 11) = -86;
    *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
  }
  if ( v9 )
  {
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
      v11 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
    else
      LODWORD(v11) = 0;
    *(_DWORD *)v9 = v11;
    IsFeatureEnabled = TaihangCore::VelocityDelegate::IsFeatureEnabled();
    *((_BYTE *)v9 + 11) = 90;
    *((_BYTE *)v9 + 9) = IsFeatureEnabled != 0 ? 4 : 1;
    *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) >= 0x4E20u && !TaihangCore::DictUdx::RemoveNruEntry(this) )
      return 0LL;
    v14 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v14 + 12) >= 0x4E20u )
      return 0LL;
    v15 = (unsigned int)a3;
    if ( a3 > 2 )
      v15 = 2LL;
    MetaIndex = TaihangCore::GetMetaIndex(a2, v15);
    v17 = 0;
    v18 = MetaIndex;
    if ( MetaIndex > 0 )
    {
      v19 = (_DWORD *)(v14 + 1024);
      v20 = v18;
      do
      {
        v17 += *v19++;
        --v20;
      }
      while ( v20 );
    }
    v21 = 60LL * v17;
    v22 = (char *)(v14 - 60LL * *(unsigned int *)(v14 + 12) + 1209156);
    memmove_0(v22, (const void *)(v14 - 60LL * *(unsigned int *)(v14 + 12) + 1209216), v21);
    v9 = (struct TaihangCore::UDXENTRY *)&v22[v21];
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))TaihangCore::UdxInitEntry)(
      v9,
      FileTime,
      (unsigned int)a3,
      a4,
      a5);
    ++*(_DWORD *)(v14 + 4 * v18 + 1024);
    ++*(_DWORD *)(*((_QWORD *)this + 1) + 12LL);
    *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) = 0;
  }
  return v9;
}
