/*
 * XREFs of sub_1803D2560 @ 0x1803D2560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1803D2C74 @ 0x1803D2C74 (sub_1803D2C74.c)
 *     sub_1803D2E78 @ 0x1803D2E78 (sub_1803D2E78.c)
 */

__int64 __fastcall sub_1803D2560(__int64 a1, __int64 a2, __int64 a3)
{
  int *v6; // rax
  unsigned int v7; // ebx
  int v8; // ecx
  int v9; // edx
  unsigned int v10; // eax
  int *v11; // r8
  int v12; // ett
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( (unsigned __int8)sub_1803D2C74(a1 - 24, a2) )
  {
    v6 = *(int **)(a1 + 144);
    if ( v6 )
    {
      v7 = 0;
      v8 = *v6;
      v9 = (unsigned __int16)*v6;
      v10 = HIWORD(*v6);
      if ( !(_WORD)v8 || !v10 )
      {
        v7 = 1;
        if ( v9 == 1 || v10 == 1 )
          v7 = 2;
      }
      if ( (int)sub_18004C07C((_WORD *)(*(_QWORD *)(a1 + 144) + 20LL + ((unsigned __int64)v7 << 9)), 256LL, a3) >= 0 )
      {
        v11 = *(int **)(a1 + 144);
        _m_prefetchw(v11);
        do
          v12 = *v11;
        while ( v12 != _InterlockedCompareExchange(v11, (unsigned __int16)v7 | (HIWORD(*v11) << 16), *v11) );
        SetEvent(*(HANDLE *)(a1 + 128));
        if ( (qword_18075F640 & 0x1000000000LL) != 0 )
          sub_1803D2E78(v14, v13, a2, a3);
      }
    }
  }
  return 0LL;
}
