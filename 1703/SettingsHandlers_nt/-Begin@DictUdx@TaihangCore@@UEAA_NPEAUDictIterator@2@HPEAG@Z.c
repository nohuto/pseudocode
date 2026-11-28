/*
 * XREFs of ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x180272A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     TaihangCore::GetMappedFuzzyChar @ 0x180273108 (TaihangCore--GetMappedFuzzyChar.c)
 *     TaihangCore::GetMetaIndex @ 0x180273134 (TaihangCore--GetMetaIndex.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180273D68 (TaihangCore--UdxCheckFileHeader.c)
 */

bool __fastcall TaihangCore::DictUdx::Begin(
        TaihangCore::DictUdx *this,
        struct TaihangCore::DictIterator *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // rdx
  int v9; // r8d
  unsigned __int16 *v10; // r9
  __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // r9
  int MetaIndex; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // edx
  _DWORD *v18; // rax

  v5 = 0;
  v6 = *((_QWORD *)this + 1);
  if ( v6 && (unsigned __int8)TaihangCore::UdxCheckFileHeader(v6) && (v9 & 0xFFFFFFFD) == 0 )
  {
    if ( !v9 )
    {
      if ( !v10 )
      {
        *(_WORD *)(v8 + 162) = 1;
        *((_QWORD *)a2 + 2) = *((_QWORD *)this + 1) - 60LL * *(unsigned int *)(*((_QWORD *)this + 1) + 12LL) + 1209164;
        *((_DWORD *)a2 + 10) = *(__int16 *)(*((_QWORD *)this + 1) + 12LL);
        return (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, struct TaihangCore::DictIterator *))(*(_QWORD *)this + 24LL))(
                 this,
                 a2);
      }
LABEL_8:
      *(_DWORD *)v8 = 8;
      *(_DWORD *)(v8 + 4) = 1;
      *(_WORD *)(v8 + 162) = 0;
      *(_DWORD *)(v8 + 24) = 0;
      *((_WORD *)a2 + 58) = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*v10);
      *((_WORD *)a2 + 59) = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*(unsigned __int16 *)(v11 + 2));
      *((_QWORD *)a2 + 2) = 0LL;
      MetaIndex = TaihangCore::GetMetaIndex(v13, v12);
      v15 = *((_QWORD *)this + 1);
      v16 = MetaIndex;
      v17 = *(_DWORD *)(v15 + 4LL * MetaIndex + 1024);
      if ( v17 )
      {
        if ( MetaIndex > 0 )
        {
          v18 = (_DWORD *)(v15 + 1024);
          do
          {
            v5 += *v18++;
            --v16;
          }
          while ( v16 );
        }
        *((_QWORD *)a2 + 2) = 60 * (v5 - (unsigned __int64)*(unsigned int *)(v15 + 12)) + v15 + 1209164;
      }
      if ( v17 >= 4096 )
        LOWORD(v17) = 4096;
      *((_DWORD *)a2 + 10) = (__int16)v17;
      return (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, struct TaihangCore::DictIterator *))(*(_QWORD *)this + 24LL))(
               this,
               a2);
    }
    if ( v10 )
      goto LABEL_8;
  }
  return 0;
}
