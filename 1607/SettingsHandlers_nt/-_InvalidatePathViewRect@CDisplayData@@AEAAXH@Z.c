/*
 * XREFs of ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800DF110
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DC8B0 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCBF8 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCEF4 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 */

void __fastcall CDisplayData::_InvalidatePathViewRect(CDisplayData *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  int *ItemPtr; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD *v9; // rax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -1;
  v4 = 0;
  do
  {
    if ( v4 >= *((_DWORD *)this + 25) )
      break;
    ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v4);
    v7 = 0LL;
    v8 = ItemPtr[1];
    if ( v8 > 0 )
    {
      v9 = ItemPtr + 3;
      while ( *v9 != a2 )
      {
        ++v7;
        ++v9;
        if ( v7 >= v8 )
          goto LABEL_9;
      }
      v2 = v4;
    }
LABEL_9:
    ++v4;
  }
  while ( v2 == -1 );
  if ( v2 != -1
    && (*(int (__fastcall **)(CDisplayData *, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)this + 160LL))(this, v2, v10, 0LL) >= 0 )
  {
    (*(void (__fastcall **)(CDisplayData *, _QWORD, _BYTE *))(*(_QWORD *)this + 112LL))(this, v2, v10);
  }
}
