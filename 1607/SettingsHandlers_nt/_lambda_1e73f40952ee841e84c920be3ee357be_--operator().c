/*
 * XREFs of _lambda_1e73f40952ee841e84c920be3ee357be_::operator() @ 0x1800CE56C
 * Callers:
 *     ??$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePropertyCache@01@$$QEAV_lambda_1e73f40952ee841e84c920be3ee357be_@@@Z @ 0x1800CB324 (--$ModifyFeatureData@V_lambda_1e73f40952ee841e84c920be3ee357be_@@@details@wil@@YA_NAEATFeaturePr.c)
 * Callees:
 *     <none>
 */

char __fastcall lambda_1e73f40952ee841e84c920be3ee357be_::operator()(__int64 a1, _DWORD *a2)
{
  _BYTE *v4; // rax
  char v5; // cl
  bool v6; // dl
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  char result; // al

  *(_DWORD *)(*(_QWORD *)a1 + 4LL) = 0;
  **(_BYTE **)a1 = *a2 >> 31 == 0;
  *a2 |= 0x80000000;
  v4 = *(_BYTE **)(a1 + 8);
  if ( ((*a2 >> 30) & 1) != (*v4 == 5) )
  {
    if ( (*a2 & 0x3F800000) != 0 )
    {
      v5 = 1;
      if ( *v4 == 1 )
        v5 = 5;
      *(_BYTE *)(*(_QWORD *)a1 + 8LL) = v5;
      *(_DWORD *)(*(_QWORD *)a1 + 4LL) = (*a2 >> 23) & 0x7F;
      *a2 &= 0xC07FFFFF;
    }
    v6 = **(_BYTE **)(a1 + 8) == 5;
    *a2 &= ~0x40000000u;
    *a2 |= v6 << 30;
  }
  v7 = (*a2 >> 23) & 0x7F;
  v8 = **(_DWORD **)(a1 + 16) + v7;
  if ( v8 > 0x7F || v8 < v7 )
  {
    LOBYTE(v8) = **(_DWORD **)(a1 + 16);
    *(_BYTE *)(*(_QWORD *)a1 + 8LL) = **(_BYTE **)(a1 + 8);
    *(_DWORD *)(*(_QWORD *)a1 + 4LL) = (*a2 >> 23) & 0x7F;
  }
  *a2 &= 0xC07FFFFF;
  result = 1;
  *a2 |= (v8 & 0x7F) << 23;
  return result;
}
