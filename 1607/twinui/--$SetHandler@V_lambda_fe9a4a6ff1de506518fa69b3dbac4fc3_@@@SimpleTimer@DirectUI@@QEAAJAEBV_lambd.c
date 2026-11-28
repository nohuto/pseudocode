/*
 * XREFs of ??$SetHandler@V_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_@@@Z @ 0x1804F6E38
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804FA170 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_fe9a4a6ff1de506518fa69b3dbac4fc3_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
