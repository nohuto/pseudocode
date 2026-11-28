/*
 * XREFs of sub_180541840 @ 0x180541840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053F390 @ 0x18053F390 (sub_18053F390.c)
 */

__int64 __fastcall sub_180541840(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        volatile signed __int32 *a4,
        const void *a5,
        ULONG a6)
{
  ULONG v7; // esi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // ebx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v15[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v16; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  if ( a4 )
    _InterlockedIncrement(a4 + 13);
  v7 = a6;
  if ( (int)sub_18004A584(*(_QWORD *)&a1, 1, a6, &pv) >= 0 )
  {
    v8 = (volatile signed __int32 *)pv;
    memcpy(pv, a5, v7);
    v15[0] = a4;
    if ( a4 )
    {
      _InterlockedIncrement(a4 + 13);
      v8 = (volatile signed __int32 *)pv;
    }
    v11 = *((_DWORD *)a4 + 46);
    v15[1] = v8;
    v16 = v7;
    v12 = sub_18053F390(v10, v9, v11, (__int64 *)v15);
    sub_18053B1D0(v15);
    if ( v12 < 0 )
      CoTaskMemFree((LPVOID)v8);
  }
  sub_18053B1D0(&v14);
  return 0LL;
}
