/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8884
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B8718 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B8B40 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z @ 0x1800BBFB4 (-InsertGuid@StringBuilder@Common@@QEAAJKPEAU_GUID@@@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  char v7; // bl
  int *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // xmm0_8
  int v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]
  void **v14; // [rsp+38h] [rbp-20h] BYREF
  int *v15; // [rsp+40h] [rbp-18h]
  int *v16; // [rsp+48h] [rbp-10h]

  if ( a2->Data1 >= 0x25 )
  {
    v7 = 0;
    v15 = &v11;
    v12 = 0LL;
    v14 = &Common::StringBufferBuilder::`vftable';
    v11 = 0;
    v16 = &v11;
    v13 = 0;
    if ( (int)Common::StringBuilder::InsertGuid((Common::StringBuilder *)&v14, (unsigned int)a2, this) >= 0 )
    {
      v8 = v15;
      v9 = *((_QWORD *)v15 + 1);
      *(_OWORD *)a3 = *(_OWORD *)v9;
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v9 + 16);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v9 + 32);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v9 + 48);
      v10 = *(_QWORD *)(v9 + 64);
      *((_WORD *)a3 + 36) = 0;
      v7 = 1;
      *((_QWORD *)a3 + 8) = v10;
      a2->Data1 = *v8 + 1;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
    return v7;
  }
  else
  {
    a2->Data1 = 37;
    return 0;
  }
}
