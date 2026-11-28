/*
 * XREFs of ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x1800C3450
 * Callers:
 *     ??$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@Z @ 0x18000F184 (--$_InitializeVariable@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1800A7FF4 (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_de3920fd67c76bdbd8eda5a07f09ba30_>::RuntimeClassInitialize(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rax
  char *v4; // rax
  void *v5; // rcx
  unsigned int v6; // edi
  char *v7; // rbx
  int v8; // ecx
  __int64 v9; // rdx

  v1 = *(int *)(a1 + 32);
  v3 = 4 * v1;
  if ( !is_mul_ok(v1, 4uLL) )
    v3 = -1LL;
  v4 = (char *)operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = *(void **)(a1 + 24);
  v6 = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  v7 = v4;
  operator delete(v5);
  *(_QWORD *)(a1 + 24) = v7;
  if ( v7 )
  {
    v8 = 0;
    if ( *(int *)(a1 + 32) > 0 )
    {
      v9 = 0LL;
      do
      {
        *(_DWORD *)&v7[v9] = 0;
        ++v8;
        v9 += 4LL;
      }
      while ( v8 < *(_DWORD *)(a1 + 32) );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
