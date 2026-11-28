/*
 * XREFs of _tr_init @ 0x18001A194
 * Callers:
 *     deflateReset @ 0x18001A060 (deflateReset.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_init(__int64 a1)
{
  *(_DWORD *)(a1 + 5892) = 8;
  *(_QWORD *)(a1 + 2872) = a1 + 180;
  *(_QWORD *)(a1 + 2888) = &off_18010FB18;
  *(_QWORD *)(a1 + 2896) = a1 + 2472;
  *(_QWORD *)(a1 + 2912) = &off_18010FAF8;
  *(_QWORD *)(a1 + 2920) = a1 + 2716;
  *(_QWORD *)(a1 + 2936) = &unk_18010FAD8;
  *(_WORD *)(a1 + 5896) = 0;
  *(_DWORD *)(a1 + 5900) = 0;
  return init_block(a1);
}
