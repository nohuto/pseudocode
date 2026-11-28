/*
 * XREFs of ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800607C0
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180059F68 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800607C0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 * Callees:
 *     ??1CIDLNode@@QEAA@XZ @ 0x180060730 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800607C0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800B57C4 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 */

void __fastcall CIDLNode::_FreshenKids(CIDLNode *this)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rsi
  int v3; // ebp
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  char *v10; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+50h] [rbp+8h]
  _QWORD *v13; // [rsp+58h] [rbp+10h]

  v1 = 0LL;
  v13 = (_QWORD *)((char *)this + 32);
  v2 = (_QWORD *)((char *)this + 32);
  v10 = (char *)this + 32;
  v12 = 0;
  while ( 1 )
  {
    if ( v1 )
    {
      v1 = (_QWORD *)*v1;
    }
    else
    {
      if ( !v2 )
        return;
      v1 = (_QWORD *)*v2;
    }
    v11 = v1;
    if ( !v1 )
      break;
    v3 = *((_DWORD *)v1 + 2);
    *((_DWORD *)v1 + 2) = 0;
    CIDLNode::_FreshenKids((CIDLNode *)(v1 + 1));
    if ( !v3 && !v1[5] && !v1[6] && !v1[7] )
    {
      v7 = CLinkedWalk<CIDLNode>::Remove(&v10);
      v8 = (void *)v7;
      if ( v7 )
      {
        CIDLNode::~CIDLNode((LPVOID *)(v7 + 8));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      v2 = v10;
      v1 = v11;
    }
    if ( v3 > v12 )
    {
      v4 = (_QWORD *)*v2;
      if ( v1 != (_QWORD *)*v2 )
      {
        v5 = 0LL;
        if ( v4 )
        {
          while ( v4 != v1 )
          {
            v5 = v4;
            v4 = (_QWORD *)*v4;
            if ( !v4 )
              goto LABEL_21;
          }
          v6 = *v1;
          if ( v5 )
            *v5 = v6;
          else
            *v2 = v6;
          v1 = v5;
        }
LABEL_21:
        *v4 = 0LL;
        *v4 = *v13;
        *v13 = v4;
      }
      v12 = v3;
    }
  }
}
