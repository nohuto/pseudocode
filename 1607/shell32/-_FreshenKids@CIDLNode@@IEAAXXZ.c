/*
 * XREFs of ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800EACD0
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800E54C8 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800EACD0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18007ABE4 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x1800C5B94 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800EACD0 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 */

void __fastcall CIDLNode::_FreshenKids(CIDLNode *this)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rsi
  int v3; // ebp
  _QWORD *v4; // rax
  char *v5; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+50h] [rbp+8h]
  _QWORD *v8; // [rsp+58h] [rbp+10h]

  v1 = 0LL;
  v8 = (_QWORD *)((char *)this + 32);
  v2 = (_QWORD *)((char *)this + 32);
  v5 = (char *)this + 32;
  v7 = 0;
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
    v6 = v1;
    if ( !v1 )
      break;
    v3 = *((_DWORD *)v1 + 2);
    *((_DWORD *)v1 + 2) = 0;
    CIDLNode::_FreshenKids((CIDLNode *)(v1 + 1));
    if ( !v3 && !v1[5] && !v1[6] && !v1[7] )
    {
      CLinkedWalk<CIDLNode>::Delete((__int64)&v5);
      v1 = v6;
      v2 = v5;
    }
    if ( v3 > v7 )
    {
      if ( v1 != (_QWORD *)*v2 )
      {
        v4 = CLinkedWalk<IChangeNotifySource *>::Remove((__int64)&v5);
        v1 = v6;
        v2 = v5;
        *v4 = 0LL;
        *v4 = *v8;
        *v8 = v4;
      }
      v7 = v3;
    }
  }
}
