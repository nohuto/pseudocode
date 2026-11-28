/*
 * XREFs of ?GetToolTip@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802208A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSearchStoreCommand::GetToolTip(CSearchStoreCommand *this, struct IShellItemArray *a2, char **a3)
{
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = *(const WCHAR **)(*((_QWORD *)this - 2) + 64LL);
  if ( !v4 )
    return 2147500037LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v4, v5, v7, a3);
}
