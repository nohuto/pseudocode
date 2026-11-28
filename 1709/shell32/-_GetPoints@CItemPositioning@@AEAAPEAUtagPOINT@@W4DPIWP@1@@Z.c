/*
 * XREFs of ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x1803BBE10
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1803BCFE0 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CItemPositioning::_GetPoints(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // r14
  SIZE_T v7; // rcx
  unsigned int v8; // eax
  void *v9; // rcx
  SIZE_T v10; // rax
  unsigned __int64 v11; // kr00_8
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  SIZE_T v17; // rax
  unsigned int v18; // edx
  __int64 v19; // rcx
  void *v21; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v22; // [rsp+28h] [rbp-48h] BYREF
  __int16 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h]
  int v25; // [rsp+50h] [rbp-20h]
  int v26; // [rsp+54h] [rbp-1Ch]
  int v27; // [rsp+58h] [rbp-18h]

  v2 = 0;
  v4 = 0LL;
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v26 = -1;
    v23 = word_1805EF220;
    v25 = 1;
    v27 = 1;
    v24 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v5 + 24LL))(v5, &v23, &v22) >= 0 )
    {
      v6 = GlobalLock(v22.hBitmap);
      if ( v6 )
      {
        v7 = GlobalSize(v22.hBitmap) >> 3;
        v8 = *(_DWORD *)(a1 + 24) + 1;
        if ( (unsigned int)v7 >= v8 )
        {
          v9 = (void *)v8;
          v11 = v8;
          v10 = 8LL * v8;
          v21 = 0LL;
          if ( is_mul_ok(v11, 8uLL) )
          {
            v12 = CTLocalAllocPolicy::Alloc(v9, 64, v10, &v21);
            v4 = v21;
            if ( v12 >= 0 )
            {
              do
              {
                v13 = v2++;
                v4[v13] = v6[v13];
              }
              while ( v2 <= *(_DWORD *)(a1 + 24) );
            }
          }
        }
        GlobalUnlock(v22.hBitmap);
      }
      ReleaseStgMedium(&v22);
    }
  }
  else if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v14 = *(_DWORD *)(a1 + 24);
      v15 = v14 + 1;
      if ( v14 + 1 >= v14 )
      {
        v16 = v15;
        v17 = 8LL * v15;
        v21 = 0LL;
        if ( is_mul_ok(v16, 8uLL) )
        {
          if ( (int)CTLocalAllocPolicy::Alloc((void *)v16, 64, v17, &v21) >= 0 && (v18 = 1, *(_DWORD *)(a1 + 24)) )
          {
            v4 = v21;
            do
            {
              v19 = v18++;
              v4[v19] = **(_QWORD **)(a1 + 40);
            }
            while ( v18 <= *(_DWORD *)(a1 + 24) );
          }
          else
          {
            return v21;
          }
        }
      }
    }
  }
  return v4;
}
