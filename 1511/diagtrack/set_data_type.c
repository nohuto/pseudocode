/*
 * XREFs of set_data_type @ 0x1800FFC08
 * Callers:
 *     _tr_flush_block @ 0x1800197E4 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall set_data_type(__int64 a1)
{
  unsigned int v2; // edx
  unsigned int v3; // r8d
  unsigned __int16 *v4; // rcx
  __int64 v5; // r11
  int v6; // eax
  unsigned __int16 *v7; // rcx
  __int64 v8; // r11
  int v9; // eax
  unsigned __int16 *v10; // rcx
  __int64 v11; // r11
  __int64 result; // rax

  v2 = 0;
  v3 = 0;
  v4 = (unsigned __int16 *)(a1 + 180);
  v5 = 7LL;
  do
  {
    v6 = *v4;
    v4 += 2;
    v3 += v6;
    --v5;
  }
  while ( v5 );
  v7 = (unsigned __int16 *)(a1 + 208);
  v8 = 121LL;
  do
  {
    v9 = *v7;
    v7 += 2;
    v2 += v9;
    --v8;
  }
  while ( v8 );
  v10 = (unsigned __int16 *)(a1 + 692);
  v11 = 128LL;
  do
  {
    result = *v10;
    v10 += 2;
    v3 += result;
    --v11;
  }
  while ( v11 );
  *(_BYTE *)(a1 + 48) = v3 <= v2 >> 2;
  return result;
}
