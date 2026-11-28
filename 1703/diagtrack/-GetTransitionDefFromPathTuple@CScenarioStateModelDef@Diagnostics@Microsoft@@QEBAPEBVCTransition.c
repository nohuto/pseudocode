/*
 * XREFs of ?GetTransitionDefFromPathTuple@CScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVCTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18012E3E8
 * Callers:
 *     ?BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x180114078 (-BuildSelectFieldSpec@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     <none>
 */

const struct Microsoft::Diagnostics::CTransitionDef *__fastcall Microsoft::Diagnostics::CScenarioStateModelDef::GetTransitionDefFromPathTuple(
        Microsoft::Diagnostics::CScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ScenarioPathTuple *a2)
{
  _QWORD *v2; // rax
  char v4; // dl
  __int64 v5; // r9
  _BYTE *v6; // rdx
  __int64 v7; // rcx
  char *v8; // rbx
  _QWORD *v9; // r8
  _WORD *v10; // r10
  __int64 *v11; // r11
  __int64 v12; // r11
  int v13; // eax

  v2 = (_QWORD *)*((_QWORD *)this + 6);
  v4 = *(_BYTE *)a2;
  while ( 1 )
  {
    v5 = 0LL;
    if ( v2 == *((_QWORD **)this + 7) )
      break;
    if ( *(_BYTE *)*v2 == v4 )
    {
      v6 = (_BYTE *)*v2;
      goto LABEL_7;
    }
    ++v2;
  }
  v6 = 0LL;
LABEL_7:
  v7 = *((_QWORD *)v6 + 1);
  if ( v7 != *((_QWORD *)v6 + 2) )
  {
    v8 = (char *)a2 + 8;
    do
    {
      v9 = *(_QWORD **)v7;
      if ( *((_QWORD *)v8 + 3) < 8uLL )
        v10 = v8;
      else
        v10 = *(_WORD **)v8;
      v11 = v9 + 2;
      if ( v9[3] >= 8uLL )
        v9 = (_QWORD *)*v9;
      v12 = *v11;
      if ( v12 == *((_QWORD *)v8 + 2) )
      {
        if ( v12 )
        {
          while ( *(_WORD *)v9 == *v10 )
          {
            v9 = (_QWORD *)((char *)v9 + 2);
            ++v10;
            if ( !--v12 )
              goto LABEL_18;
          }
          v13 = *(_WORD *)v9 < *v10 ? -1 : 1;
        }
        else
        {
LABEL_18:
          v13 = 0;
        }
        if ( !v13 )
          break;
      }
      v7 += 8LL;
    }
    while ( v7 != *((_QWORD *)v6 + 2) );
    if ( v7 != *((_QWORD *)v6 + 2) )
      return *(const struct Microsoft::Diagnostics::CTransitionDef **)v7;
  }
  return (const struct Microsoft::Diagnostics::CTransitionDef *)v5;
}
