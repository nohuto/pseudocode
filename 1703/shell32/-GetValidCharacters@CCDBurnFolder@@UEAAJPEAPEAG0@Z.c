/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UEAAJPEAPEAG0@Z @ 0x1802EC620
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CCDBurnFolder::GetValidCharacters(CCDBurnFolder *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  char *v8; // r9
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r10
  unsigned __int16 v12; // r11
  unsigned __int64 v13; // rbx

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !is_mul_ok(0xAuLL, 2uLL) )
    return 2147942934LL;
  v5 = (unsigned __int16 *)CoTaskMemAlloc(0x14uLL);
  *a3 = v5;
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  v7 = 10LL;
  v8 = (char *)((char *)L"\\/:*?|<>;" - (char *)v5);
  v9 = 0;
  v10 = 0LL;
  while ( 1 )
  {
    v11 = v7 - 1;
    if ( v7 == 1 )
      break;
    v12 = *(unsigned __int16 *)((char *)v5 + (_QWORD)v8);
    if ( !v12 )
      break;
    *v5 = v12;
    ++v10;
    ++v5;
    --v7;
    if ( !v11 )
      goto LABEL_10;
  }
  if ( v7 )
    goto LABEL_11;
LABEL_10:
  --v5;
  v9 = -2147024774;
  --v10;
LABEL_11:
  v13 = 10 - v10;
  *v5 = 0;
  if ( v9 >= 0 && v13 > 1 && 2 * v13 > 2 )
    memset_0(&v6[v10 + 1], 0, 2 * v13 - 2);
  return 0LL;
}
