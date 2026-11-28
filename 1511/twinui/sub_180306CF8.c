/*
 * XREFs of sub_180306CF8 @ 0x180306CF8
 * Callers:
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 * Callees:
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_1802F44A0 @ 0x1802F44A0 (sub_1802F44A0.c)
 */

int __fastcall sub_180306CF8(__int64 a1)
{
  int *v1; // rax
  int v3; // edi
  const EVENT_DESCRIPTOR *v4; // rdx
  __int64 v5; // rcx
  const EVENT_DESCRIPTOR *v6; // rdx

  v1 = *(int **)(a1 + 64);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( *(_QWORD *)(a1 + 104) )
  {
    LODWORD(v1) = GetTickCount64() - *(_DWORD *)(a1 + 104);
    if ( *(_DWORD *)(a1 + 128) == 1 )
    {
      if ( (qword_18075F640 & 0x800) != 0 )
      {
        v4 = (const EVENT_DESCRIPTOR *)&unk_18065AE70;
        goto LABEL_15;
      }
    }
    else if ( *(_DWORD *)(a1 + 128) == 2 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        if ( *(_DWORD *)(a1 + 124) == 1 && (qword_18075F640 & 0x800) != 0 )
        {
          v4 = (const EVENT_DESCRIPTOR *)&unk_18065B720;
          goto LABEL_15;
        }
      }
      else if ( (qword_18075F640 & 0x800) != 0 )
      {
        v4 = (const EVENT_DESCRIPTOR *)&unk_180658FC0;
LABEL_15:
        LODWORD(v1) = sub_18025D628(RegHandle, v4, (int)v1, v3);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 120) && *(_QWORD *)(a1 + 112) )
  {
    LODWORD(v1) = GetTickCount64();
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( (qword_18075F640 & 0x800) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&unk_18065A5F0;
        goto LABEL_27;
      }
    }
    else if ( *(_DWORD *)(a1 + 120) == 2 )
    {
      if ( (qword_18075F640 & 0x800) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&unk_180659620;
        goto LABEL_27;
      }
    }
    else if ( *(_DWORD *)(a1 + 120) == 3 && (qword_18075F640 & 0x800) != 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&unk_180658AF0;
LABEL_27:
      LODWORD(v1) = sub_1802F44A0(v5, v6, (_DWORD)v1 - *(_DWORD *)(a1 + 112), v3, *(_DWORD *)(a1 + 128));
    }
  }
  return (int)v1;
}
