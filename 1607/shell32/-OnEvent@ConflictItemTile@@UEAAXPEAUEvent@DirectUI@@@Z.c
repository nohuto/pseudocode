/*
 * XREFs of ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803466C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x180345A38 (-GetResponse@InterruptButton@@QEAA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 *     ?GetTileType@ConflictItemTile@@QEAA?AW4RESOLUTION_TYPE@@XZ @ 0x180345B34 (-GetTileType@ConflictItemTile@@QEAA-AW4RESOLUTION_TYPE@@XZ.c)
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803467E0 (-OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x18034D130 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

void __fastcall ConflictItemTile::OnEvent(ConflictItemTile *this, struct DirectUI::Event *a2)
{
  int TileType; // eax
  DirectUI::Element *v5; // rcx
  unsigned int Response; // esi
  __int64 AggregatedInterruptResponseFromSingle; // rax
  __int64 v8; // rdx
  unsigned int v9; // esi
  unsigned int v10; // esi
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-20h]

  if ( *((_DWORD *)a2 + 5)
    || (v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, &v11)) )
  {
    InterruptButton::OnEvent(this, a2);
  }
  else
  {
    TileType = ConflictItemTile::GetTileType(this);
    v5 = this;
    v12 = *(_QWORD *)a2;
    if ( TileType == 3 )
    {
      v13 = ConflictItemTile::LaunchDialog;
    }
    else
    {
      v13 = ConflictItemTile::InterruptClick;
      Response = InterruptButton::GetResponse(this);
      AggregatedInterruptResponseFromSingle = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                                1LL,
                                                Response);
      v8 = *((_QWORD *)this + 28);
      v9 = Response - 4;
      if ( v9 )
      {
        v10 = v9 - 5;
        if ( v10 )
        {
          if ( v10 == 1 )
            *(_DWORD *)(v8 + 16) = 2;
        }
        else
        {
          *(_DWORD *)(v8 + 16) = 1;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 16) = 0;
      }
      v14 = AggregatedInterruptResponseFromSingle;
      v5 = this;
    }
    DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v12, 1, 0);
    *((_BYTE *)a2 + 16) = 1;
    DirectUI::Element::OnEvent(this, a2);
  }
}
