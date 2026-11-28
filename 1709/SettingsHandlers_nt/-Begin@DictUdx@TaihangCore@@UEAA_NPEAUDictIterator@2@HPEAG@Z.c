/*
 * XREFs of ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x18022E200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     TaihangCore::GetMappedFuzzyChar @ 0x18022E780 (TaihangCore--GetMappedFuzzyChar.c)
 *     TaihangCore::GetMetaIndex @ 0x18022E7AC (TaihangCore--GetMetaIndex.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x18022EA60 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 */

bool __fastcall TaihangCore::DictUdx::Begin(
        TaihangCore::DictUdx *this,
        struct TaihangCore::DictIterator *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  int v7; // r8d
  unsigned __int16 *v8; // r9
  __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // r14
  __int64 v12; // r9
  int MetaIndex; // eax
  __int64 v14; // rcx
  int v15; // edx
  _DWORD *v16; // rax

  v4 = 0;
  if ( *((_QWORD *)this + 1) && TaihangCore::DictUdx::IsDataValid(this) && (v7 & 0xFFFFFFFD) == 0 )
  {
    if ( !v7 )
    {
      if ( !v8 )
      {
        *((_WORD *)a2 + 81) = 1;
        *((_QWORD *)a2 + 2) = *((_QWORD *)this + 1) - 60LL * *(unsigned int *)(*((_QWORD *)this + 1) + 12LL) + 1209164;
        *((_DWORD *)a2 + 10) = *(__int16 *)(*((_QWORD *)this + 1) + 12LL);
        return (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, struct TaihangCore::DictIterator *))(*(_QWORD *)this + 24LL))(
                 this,
                 a2);
      }
LABEL_8:
      *(_DWORD *)a2 = 8;
      *((_DWORD *)a2 + 1) = 1;
      *((_WORD *)a2 + 81) = 0;
      *((_DWORD *)a2 + 6) = 0;
      *((_WORD *)a2 + 58) = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*v8);
      *((_WORD *)a2 + 59) = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*(unsigned __int16 *)(v9 + 2));
      *((_QWORD *)a2 + 2) = 0LL;
      v11 = *((_QWORD *)this + 1);
      MetaIndex = TaihangCore::GetMetaIndex(v12, v10);
      v14 = MetaIndex;
      v15 = *(_DWORD *)(v11 + 4LL * MetaIndex + 1024);
      if ( v15 )
      {
        if ( MetaIndex > 0 )
        {
          v16 = (_DWORD *)(v11 + 1024);
          do
          {
            v4 += *v16++;
            --v14;
          }
          while ( v14 );
        }
        *((_QWORD *)a2 + 2) = 60 * (v4 - (unsigned __int64)*(unsigned int *)(v11 + 12)) + v11 + 1209164;
      }
      if ( v15 >= 4096 )
        LOWORD(v15) = 4096;
      *((_DWORD *)a2 + 10) = (__int16)v15;
      return (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, struct TaihangCore::DictIterator *))(*(_QWORD *)this + 24LL))(
               this,
               a2);
    }
    if ( v8 )
      goto LABEL_8;
  }
  return 0;
}
