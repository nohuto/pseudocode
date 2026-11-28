/*
 * XREFs of _lambda_4519d56dbdf3905e1863bc9ba459680b_::operator() @ 0x1802AB878
 * Callers:
 *     ??$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@Z @ 0x1802AAC3C (--$ModifyFeatureData@V_lambda_4519d56dbdf3905e1863bc9ba459680b_@@@details@wil@@YA_NAEATFeaturePr.c)
 * Callees:
 *     <none>
 */

char __fastcall lambda_4519d56dbdf3905e1863bc9ba459680b_::operator()(__int64 a1, int *a2)
{
  _BYTE *v4; // rax
  bool v5; // dl
  unsigned int v6; // ecx
  unsigned int v7; // eax

  *(_DWORD *)(*(_QWORD *)a1 + 4LL) = 0;
  **(_BYTE **)a1 = *a2 >= 0;
  *a2 |= 0x80000000;
  v4 = *(_BYTE **)(a1 + 8);
  if ( (((unsigned int)*a2 >> 12) & 1) != (*v4 == 4) )
  {
    if ( (*a2 & 0xFFF) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)a1 + 8LL) = *v4 == 0 ? 4 : 0;
      *(_DWORD *)(*(_QWORD *)a1 + 4LL) = *a2 & 0xFFF;
      *a2 &= 0xFFFFF000;
    }
    v5 = **(_BYTE **)(a1 + 8) == 4;
    *a2 &= ~0x1000u;
    *a2 |= v5 << 12;
  }
  v6 = *a2 & 0xFFF;
  v7 = **(_DWORD **)(a1 + 16) + v6;
  if ( v7 > 0xFFF || v7 < v6 )
  {
    LOWORD(v7) = **(_DWORD **)(a1 + 16);
    *(_BYTE *)(*(_QWORD *)a1 + 8LL) = **(_BYTE **)(a1 + 8);
    *(_DWORD *)(*(_QWORD *)a1 + 4LL) = *a2 & 0xFFF;
  }
  *a2 &= 0xFFFFF000;
  *a2 |= v7 & 0xFFF;
  return 1;
}
