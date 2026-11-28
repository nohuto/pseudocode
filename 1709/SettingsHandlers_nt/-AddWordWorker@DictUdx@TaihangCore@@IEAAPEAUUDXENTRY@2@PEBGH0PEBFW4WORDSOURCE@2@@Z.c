/*
 * XREFs of ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x18022DE4C
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x18022E004 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x18022E63C (-Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z.c)
 *     TaihangCore::GetMetaIndex @ 0x18022E7AC (TaihangCore--GetMetaIndex.c)
 *     ?RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EFF0 (-RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxInitEntry @ 0x18022F48C (TaihangCore--UdxInitEntry.c)
 *     ?IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z @ 0x180231150 (-IsFeatureEnabled@VelocityDelegate@TaihangCore@@SA_NW4ID@12@@Z.c)
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::AddWordWorker(
        TaihangCore::DictUdx *a1,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        __int16 *a5)
{
  struct TaihangCore::UDXENTRY *v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 v12; // rbp
  __int64 v13; // rdx
  unsigned int v14; // ebx
  int MetaIndex; // eax
  __int64 v16; // r15
  _DWORD *v17; // rax
  __int64 v18; // rcx
  size_t v19; // rbx
  char *v20; // rdi
  _FILETIME FileTime; // [rsp+30h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-60h] BYREF

  FileTime = (_FILETIME)a5;
  v9 = TaihangCore::DictUdx::Find(a1, a2, a3, a4, a5);
  if ( v9 )
  {
    if ( (unsigned __int8)TaihangCore::VelocityDelegate::IsFeatureEnabled() )
    {
      if ( *((_BYTE *)v9 + 11) == 0xAA )
      {
        *((_WORD *)v9 + 4) = 1024;
LABEL_8:
        GetSystemTime(&SystemTime);
        SystemTimeToFileTime(&SystemTime, &FileTime);
        if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
          v10 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
        else
          LODWORD(v10) = 0;
        *(_DWORD *)v9 = v10;
        *((_BYTE *)v9 + 11) = 90;
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL) = 0;
        return v9;
      }
      if ( *((_BYTE *)v9 + 8) == 1 )
        *((_BYTE *)v9 + 8) = 3;
    }
    *((_BYTE *)v9 + 9) = 4;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL) >= 0x4E20u && !TaihangCore::DictUdx::RemoveNruEntry(a1) )
    return 0LL;
  v12 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(v12 + 12) >= 0x4E20u )
    return 0LL;
  v13 = (unsigned int)a3;
  if ( a3 > 2 )
    v13 = 2LL;
  v14 = 0;
  MetaIndex = TaihangCore::GetMetaIndex(a2, v13);
  v16 = MetaIndex;
  if ( MetaIndex > 0 )
  {
    v17 = (_DWORD *)(v12 + 1024);
    v18 = v16;
    do
    {
      v14 += *v17++;
      --v18;
    }
    while ( v18 );
  }
  v19 = 60LL * v14;
  v20 = (char *)(v12 - 60LL * *(unsigned int *)(v12 + 12) + 1209156);
  memmove_0(v20, (const void *)(v12 - 60LL * *(unsigned int *)(v12 + 12) + 1209216), v19);
  v9 = (struct TaihangCore::UDXENTRY *)&v20[v19];
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))TaihangCore::UdxInitEntry)(
    v9,
    a2,
    (unsigned int)a3,
    a4,
    FileTime);
  ++*(_DWORD *)(v12 + 4 * v16 + 1024);
  ++*(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL);
  *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL) = 0;
  return v9;
}
