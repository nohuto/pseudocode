/*
 * XREFs of sub_180342DD0 @ 0x180342DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 *     sub_180345138 @ 0x180345138 (sub_180345138.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180345E28 @ 0x180345E28 (sub_180345E28.c)
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180347738 @ 0x180347738 (sub_180347738.c)
 *     sub_1803481BC @ 0x1803481BC (sub_1803481BC.c)
 */

__int64 __fastcall sub_180342DD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  unsigned __int64 *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 *v12; // rdi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v20; // eax
  DirectUI::Element *v21; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 v27; // [rsp+68h] [rbp+48h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a4 + 20) == 1 )
  {
    if ( *(_UNKNOWN **)(a4 + 8) == off_18075D5C0 && a2 == a3 )
    {
      if ( (unsigned int)(*(_DWORD *)(a4 + 64) - 3) <= 3 )
      {
        *(_OWORD *)(a1 + 264) = *(_OWORD *)a4;
        *(_OWORD *)(a1 + 280) = *(_OWORD *)(a4 + 16);
        *(_OWORD *)(a1 + 296) = *(_OWORD *)(a4 + 32);
        *(_OWORD *)(a1 + 312) = *(_OWORD *)(a4 + 48);
        *(_QWORD *)(a1 + 328) = *(_QWORD *)(a4 + 64);
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 184LL))(*(_QWORD *)(a1 + 24)) )
      {
        v8 = (unsigned __int64 *)(a4 + 32);
        v9 = *(_DWORD *)(a4 + 32);
        v10 = *(unsigned int *)(a4 + 36);
        if ( *(_QWORD *)(a1 + 652) == __PAIR64__(v10, v9) )
        {
          *v8 = *(_QWORD *)(a1 + 660);
          *(_QWORD *)(a4 + 40) = *(_QWORD *)(a1 + 668);
        }
        else
        {
          v27 = __PAIR64__(v10, v9);
          *(_QWORD *)(a1 + 652) = __PAIR64__(v10, v9);
          sub_1803481BC(v10, a3, a4 + 32);
          v12 = (unsigned __int64 *)(a4 + 40);
          if ( *(_DWORD *)(a4 + 64) == 5 )
          {
            sub_1803481BC(v11, a3, a4 + 40);
          }
          else
          {
            v27 = -1LL;
            *v12 = -1LL;
          }
          v27 = *v8;
          *(_QWORD *)(a1 + 660) = v27;
          v27 = *v12;
          *(_QWORD *)(a1 + 668) = v27;
        }
      }
      v13 = *(_DWORD *)(a4 + 64);
      if ( !v13 )
        return (unsigned int)sub_180345138(a1, a4);
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
          return (unsigned int)sub_180345E28(a1, a4);
        v16 = v15 - 1;
        if ( !v16 )
          return (unsigned int)sub_180346330(a1, a4);
        v17 = v16 - 1;
        if ( !v17 )
          return (unsigned int)sub_180345E80(a1, a4);
        v18 = v17 - 1;
        if ( !v18 )
        {
          if ( *(_DWORD *)sub_180344F6C(a1) > 1u )
            return (unsigned int)sub_180345528(a1, a4, 0LL);
          sub_180344EAC(a1, *(_QWORD *)(a4 + 56), &v27);
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 104LL))(
            *(_QWORD *)(a1 + 232),
            (unsigned int)v27);
          return (unsigned int)sub_18034518C(a1, 0LL);
        }
        if ( v18 == 1 )
          return (unsigned int)sub_18034518C(a1, 0LL);
      }
      else
      {
        *(_DWORD *)(a1 + 248) = -1;
        if ( !*(_DWORD *)(a1 + 612) )
        {
          sub_180347738(a1, *(_QWORD *)(a4 + 56));
          sub_1801E312C(a1 + 496);
        }
      }
    }
  }
  else if ( *(_DWORD *)(a4 + 20) == 4 )
  {
    v27 = (unsigned __int64)DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( sub_1801EF2C8((_QWORD *)(a4 + 8), (__int64 (__fastcall **)(char *))&v27) )
    {
      v20 = *(_DWORD *)(a1 + 456);
      if ( v20 && *(_DWORD *)(a4 + 36) == v20 )
      {
        v21 = *(DirectUI::Element **)(a1 + 472);
        *(_DWORD *)(a1 + 456) = 0;
        if ( v21 && DirectUI::Element::IsHosted(v21) )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 472));
          SetGadgetFlags(DisplayNode, 0LL, 32LL);
          sub_1801489A4(a1 + 464);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 208LL))(
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 584),
          0LL);
        v23 = sub_18030A2A8(*(_QWORD *)(a1 + 584));
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
      }
      else
      {
        v24 = *(_DWORD *)(a1 + 460);
        if ( v24 )
        {
          if ( *(_DWORD *)(a4 + 36) == v24 )
          {
            v25 = *(_QWORD *)(a1 + 488);
            *(_DWORD *)(a1 + 460) = 0;
            if ( v25 )
            {
              *(_BYTE *)(v25 + 267) = 0;
              sub_1801489A4(a1 + 480);
            }
          }
        }
      }
    }
  }
  return v4;
}
