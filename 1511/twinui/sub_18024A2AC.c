/*
 * XREFs of sub_18024A2AC @ 0x18024A2AC
 * Callers:
 *     sub_18024B5DC @ 0x18024B5DC (sub_18024B5DC.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18024A2AC(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = wcsicmp(*(const wchar_t **)(*(_QWORD *)(*a1 + 8 * v11) + 16LL), *(const wchar_t **)(*(_QWORD *)a3 + 16LL));
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( wcsicmp(*(const wchar_t **)(*(_QWORD *)(*a1 + 8 * v11 - 8) + 16LL), *(const wchar_t **)(*(_QWORD *)a3 + 16LL)) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
