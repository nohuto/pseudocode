/*
 * XREFs of ?GetClassIdentity@CCDBurnFolderPropertyStore@@UEAAJPEAPEAG@Z @ 0x1802EA580
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetClassIdentity(
        CCDBurnFolderPropertyStore *this,
        unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  char *v7; // r9
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r10
  unsigned __int16 v11; // r11
  unsigned __int64 v12; // rbx

  *a2 = 0LL;
  if ( !is_mul_ok(0x16uLL, 2uLL) )
    return 2147942934LL;
  v4 = (unsigned __int16 *)CoTaskMemAlloc(0x2CuLL);
  *a2 = v4;
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  v6 = 22LL;
  v7 = (char *)((char *)L"CDBurnFolderPropStore" - (char *)v4);
  v8 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = v6 - 1;
    if ( v6 == 1 )
      break;
    v11 = *(unsigned __int16 *)((char *)v4 + (_QWORD)v7);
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
  v12 = 22 - v9;
  *v4 = 0;
  if ( v8 >= 0 && v12 > 1 && 2 * v12 > 2 )
    memset_0(&v5[v9 + 1], 0, 2 * v12 - 2);
  return 0LL;
}
