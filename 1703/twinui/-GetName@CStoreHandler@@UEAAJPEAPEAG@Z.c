/*
 * XREFs of ?GetName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180294BD0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CStoreHandler::GetName(CStoreHandler *this, wchar_t **ppsz)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rdx
  __int64 v6; // r8
  char *v7; // r10
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r9
  wchar_t v11; // r11
  unsigned __int64 v12; // rbx

  *ppsz = 0LL;
  if ( !is_mul_ok(0x25uLL, 2uLL) )
    return 2147942934LL;
  v4 = (wchar_t *)CoTaskMemAlloc(0x4AuLL);
  *ppsz = v4;
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  v6 = 37LL;
  v7 = (char *)((char *)L"56441d6e-0394-4967-b1a3-22cb6218e1f6" - (char *)v4);
  v8 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = v6 - 1;
    if ( v6 == 1 )
      break;
    v11 = *(wchar_t *)((char *)v4 + (_QWORD)v7);
    if ( !v11 )
      break;
    *v4 = v11;
    ++v9;
    ++v4;
    --v6;
    if ( !v10 )
      goto LABEL_10;
  }
  if ( v6 )
    goto LABEL_11;
LABEL_10:
  --v4;
  v8 = -2147024774;
  --v9;
LABEL_11:
  v12 = 37 - v9;
  *v4 = 0;
  if ( v8 >= 0 && v12 > 1 && 2 * v12 > 2 )
    memset_0(&v5[v9 + 1], 0, 2 * v12 - 2);
  return 0LL;
}
