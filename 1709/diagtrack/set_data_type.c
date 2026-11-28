/*
 * XREFs of set_data_type @ 0x18014F2EC
 * Callers:
 *     _tr_flush_block @ 0x18014D9F0 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

bool __fastcall set_data_type(__int64 a1)
{
  unsigned int v1; // edx
  unsigned __int16 *v2; // r9
  unsigned int v3; // r8d
  __int64 v4; // r10
  int v5; // eax
  unsigned __int16 *v6; // r9
  __int64 v7; // r10
  int v8; // eax
  unsigned __int16 *v9; // r9
  __int64 v10; // r10
  int v11; // eax
  bool result; // al

  v1 = 0;
  v2 = (unsigned __int16 *)(a1 + 180);
  v3 = 0;
  v4 = 7LL;
  do
  {
    v5 = *v2;
    v2 += 2;
    v3 += v5;
    --v4;
  }
  while ( v4 );
  v6 = (unsigned __int16 *)(a1 + 208);
  v7 = 121LL;
  do
  {
    v8 = *v6;
    v6 += 2;
    v1 += v8;
    --v7;
  }
  while ( v7 );
  v9 = (unsigned __int16 *)(a1 + 692);
  v10 = 128LL;
  do
  {
    v11 = *v9;
    v9 += 2;
    v3 += v11;
    --v10;
  }
  while ( v10 );
  result = v3 <= v1 >> 2;
  *(_BYTE *)(a1 + 48) = result;
  return result;
}
