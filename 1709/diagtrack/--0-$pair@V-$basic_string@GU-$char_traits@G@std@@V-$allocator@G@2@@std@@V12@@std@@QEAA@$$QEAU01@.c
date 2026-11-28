/*
 * XREFs of ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@@Z @ 0x18004E880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(_QWORD *a1, _OWORD *a2)
{
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  *((_QWORD *)a2 + 3) = 7LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *(_WORD *)a2 = 0;
  a1[6] = 0LL;
  a1[7] = 0LL;
  *((_OWORD *)a1 + 2) = a2[2];
  *((_OWORD *)a1 + 3) = a2[3];
  *((_QWORD *)a2 + 7) = 7LL;
  *((_QWORD *)a2 + 6) = 0LL;
  *((_WORD *)a2 + 16) = 0;
}
