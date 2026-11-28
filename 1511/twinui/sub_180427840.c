/*
 * XREFs of sub_180427840 @ 0x180427840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004DCE8 @ 0x18004DCE8 (sub_18004DCE8.c)
 *     sub_180426A90 @ 0x180426A90 (sub_180426A90.c)
 *     sub_1804283FC @ 0x1804283FC (sub_1804283FC.c)
 *     sub_1804284F8 @ 0x1804284F8 (sub_1804284F8.c)
 *     sub_180428690 @ 0x180428690 (sub_180428690.c)
 */

__int64 __fastcall sub_180427840(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6, _DWORD *a7)
{
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rdx

  *a6 = 0LL;
  if ( (unsigned int)sub_18004DCE8(a3, (__int64)L"ParseWithStorageItem") )
  {
    v10 = a3;
  }
  else
  {
    if ( (unsigned int)sub_18004DCE8(a3, (__int64)L"ParseAsContact") )
    {
      result = sub_1804284F8(a1 - 24, a4, a3, a6);
      goto LABEL_9;
    }
    if ( (unsigned int)sub_18004DCE8(a3, (__int64)L"BindAsBarricadePage") )
    {
      result = sub_1804283FC(a1 - 24, v12, a6);
      goto LABEL_9;
    }
    v10 = 0LL;
  }
  result = sub_180428690(a1 - 24, a4, v10, a6);
LABEL_9:
  if ( a7 )
  {
    if ( (int)result < 0 )
      *a7 = 0;
    else
      return sub_180426A90(a1, 1u, a6, a7);
  }
  return result;
}
