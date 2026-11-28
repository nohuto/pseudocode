/*
 * XREFs of ??1?$CList@PEAVCTpRequestSection@@@@QEAA@XZ @ 0x1801056EC
 * Callers:
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$1 @ 0x180105859 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

void __fastcall CList<CTpRequestSection *>::~CList<CTpRequestSection *>(__int64 a1)
{
  _QWORD *v2; // rcx

  while ( 1 )
  {
    v2 = *(_QWORD **)a1;
    if ( !*(_QWORD *)a1 )
      break;
    *(_QWORD *)a1 = v2[1];
    if ( v2 == *(_QWORD **)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)(a1 + 40) = -1;
    operator delete(v2);
    --*(_DWORD *)(a1 + 16);
  }
}
