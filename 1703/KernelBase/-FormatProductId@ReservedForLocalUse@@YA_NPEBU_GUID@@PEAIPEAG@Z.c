/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18006E4E4
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18006DF90 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800C9610 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001D9D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z @ 0x180071A78 (-Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v6; // eax
  int inserted; // ebx
  __int64 *v8; // rcx
  char v9; // bl
  __int64 v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-59h] BYREF
  __int64 v13; // [rsp+28h] [rbp-51h] BYREF
  PVOID P; // [rsp+30h] [rbp-49h]
  int v15; // [rsp+38h] [rbp-41h]
  __int64 (__fastcall **v16)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+40h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-31h]
  __int64 *v18; // [rsp+50h] [rbp-29h]
  unsigned __int16 v19[40]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a2->Data1 < 0x25 )
  {
    a2->Data1 = 37;
    return 0;
  }
  else
  {
    v13 = 0LL;
    P = 0LL;
    v15 = 0;
    v17 = &v13;
    v16 = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v18 = &v13;
    v6 = Common::Guid::Encode(this, v19, (unsigned int)a3, &v12);
    inserted = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF0,
        (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v6,
        v12);
    else
      inserted = Common::StringBuilder::InsertChars(&v16, 0, v19, v12);
    if ( inserted < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
        (const char *)(unsigned int)inserted,
        v12);
      v9 = 0;
    }
    else
    {
      v8 = v17;
      v9 = 1;
      v10 = v17[1];
      *(_OWORD *)a3 = *(_OWORD *)v10;
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v10 + 16);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v10 + 32);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v10 + 48);
      *((_QWORD *)a3 + 8) = *(_QWORD *)(v10 + 64);
      *((_WORD *)a3 + 36) = 0;
      a2->Data1 = *(_DWORD *)v8 + 1;
    }
    if ( P )
      Common::GlobalHeap::Free(P);
    return v9;
  }
}
