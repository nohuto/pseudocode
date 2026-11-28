/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1803E2120
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        int a3,
        DirectUI::Element **a4,
        unsigned int a5)
{
  unsigned int v5; // r14d
  DirectUI::Element *v6; // rdi
  const struct DirectUI::NavReference *v7; // r13
  int v8; // ebp
  ShellItemLinkFitter *v9; // rbx
  _DWORD *Children; // rax
  _DWORD *v11; // rsi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  __int64 v14; // r12
  _DWORD *v15; // rbp
  DirectUI::Element *v16; // rbp
  unsigned __int16 ID; // bx
  int v19; // [rsp+34h] [rbp-74h]
  ShellItemLinkFitter *v20; // [rsp+38h] [rbp-70h]
  DirectUI::Element *v21; // [rsp+40h] [rbp-68h]
  DirectUI::Value *v22; // [rsp+48h] [rbp-60h] BYREF

  v5 = a5;
  v6 = 0LL;
  v19 = a3;
  v20 = this;
  v7 = (const struct DirectUI::NavReference *)a4;
  v8 = a3;
  v9 = this;
  if ( ((a3 - 12) & 0xFFFFFFFD) != 0 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v5);
  if ( !a2 )
  {
    v21 = a4[1];
    if ( !v21 )
      goto LABEL_20;
    v22 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v22);
    v11 = Children;
    if ( Children )
    {
      v12 = 0;
      v13 = *Children & 0xFFFFFFF;
      if ( v13 )
      {
        v14 = 0LL;
        while ( 1 )
        {
          v15 = (*v11 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v11 + 1) : v11 + 2;
          v16 = *(DirectUI::Element **)&v15[v14];
          if ( DirectUI::Element::GetLayoutPos(v16) != -3
            && DirectUI::Element::GetVisible(v16)
            && (DirectUI::Element::GetActive(v16) & 2) != 0 )
          {
            ID = DirectUI::Element::GetID(v16);
            if ( ID == DirectUI::Element::GetID(v21) )
              break;
          }
          ++v12;
          v14 += 2LL;
          if ( v12 >= v13 )
            goto LABEL_17;
        }
        v6 = v16;
LABEL_17:
        v8 = v19;
        v9 = v20;
      }
      v5 = a5;
    }
    CValuePtr::Release(&v22);
    if ( !v6 )
    {
LABEL_20:
      a4 = (DirectUI::Element **)v7;
      a3 = v8;
      a2 = 0LL;
      this = v9;
      return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, v5);
    }
  }
  return v6;
}
