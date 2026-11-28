/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B851C
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B83B0 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8820 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z @ 0x1800BC35C (-InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  char v7; // bl
  int inserted; // eax
  int *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+30h] [rbp-28h]
  void **v15; // [rsp+38h] [rbp-20h] BYREF
  int *v16; // [rsp+40h] [rbp-18h]
  int *v17; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2->Data1 >= 0x25 )
  {
    v7 = 0;
    v16 = &v12;
    v13 = 0LL;
    v15 = &Common::StringBufferBuilder::`vftable';
    v12 = 0;
    v17 = &v12;
    v14 = 0;
    inserted = Common::StringBuilder::InsertGuid((Common::StringBuilder *)&v15, (unsigned int)a2, this);
    if ( inserted >= 0 )
    {
      v9 = v16;
      v10 = *((_QWORD *)v16 + 1);
      *(_OWORD *)a3 = *(_OWORD *)v10;
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v10 + 16);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v10 + 32);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v10 + 48);
      v11 = *(_QWORD *)(v10 + 64);
      *((_WORD *)a3 + 36) = 0;
      v7 = 1;
      *((_QWORD *)a3 + 8) = v11;
      a2->Data1 = *v9 + 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
        (const char *)(unsigned int)inserted);
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v12);
    return v7;
  }
  else
  {
    a2->Data1 = 37;
    return 0;
  }
}
