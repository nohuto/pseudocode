/*
 * XREFs of _tr_init @ 0x180063A14
 * Callers:
 *     deflateReset @ 0x1800638EC (deflateReset.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_init(__int64 a1)
{
  *(_DWORD *)(a1 + 5892) = 8;
  *(_QWORD *)(a1 + 2872) = a1 + 180;
  *(_QWORD *)(a1 + 2888) = &off_18019BAE0;
  *(_QWORD *)(a1 + 2896) = a1 + 2472;
  *(_QWORD *)(a1 + 2912) = &off_18019BAC0;
  *(_QWORD *)(a1 + 2920) = a1 + 2716;
  *(_QWORD *)(a1 + 2936) = &unk_18019BAA0;
  *(_WORD *)(a1 + 5896) = 0;
  *(_DWORD *)(a1 + 5900) = 0;
  return init_block();
}
