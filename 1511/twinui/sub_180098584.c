/*
 * XREFs of sub_180098584 @ 0x180098584
 * Callers:
 *     sub_1800B0814 @ 0x1800B0814 (sub_1800B0814.c)
 *     sub_1800B36CC @ 0x1800B36CC (sub_1800B36CC.c)
 * Callees:
 *     sub_1800B659C @ 0x1800B659C (sub_1800B659C.c)
 */

__int64 __fastcall sub_180098584(__int64 a1)
{
  __int64 result; // rax

  sub_1800B659C();
  *(_QWORD *)(a1 + 208) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 216));
  *(_QWORD *)a1 = off_1805FFF60;
  *(_QWORD *)(a1 + 8) = off_180600190;
  *(_QWORD *)(a1 + 16) = off_1806000E0;
  *(_QWORD *)(a1 + 24) = off_1805FFFB8;
  *(_QWORD *)(a1 + 32) = off_180600058;
  *(_QWORD *)(a1 + 88) = off_1806001C8;
  *(_QWORD *)(a1 + 96) = off_180600200;
  *(_QWORD *)(a1 + 104) = off_180600158;
  *(_QWORD *)(a1 + 112) = off_180600008;
  *(_QWORD *)(a1 + 152) = off_180600120;
  *(_QWORD *)(a1 + 160) = off_180600238;
  *(_QWORD *)(a1 + 176) = off_180600270;
  *(_QWORD *)(a1 + 184) = off_1806000A0;
  *(_QWORD *)(a1 + 208) = &off_1806002B0;
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  return result;
}
