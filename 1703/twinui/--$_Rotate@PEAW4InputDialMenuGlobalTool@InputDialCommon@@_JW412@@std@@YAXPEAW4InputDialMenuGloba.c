/*
 * XREFs of ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x1802BCBD8
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001B800 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
        InputDialCommon::InputDialMenuGlobalTool *_First,
        InputDialCommon::InputDialMenuGlobalTool *_Mid,
        InputDialCommon::InputDialMenuGlobalTool *_Last,
        __int64 *a4)
{
  __int64 v4; // r10
  __int64 v6; // r11
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  InputDialCommon::InputDialMenuGlobalTool *v11; // r8
  __int64 v12; // r11
  InputDialCommon::InputDialMenuGlobalTool *v13; // rdx
  InputDialCommon::InputDialMenuGlobalTool *v14; // rdi
  InputDialCommon::InputDialMenuGlobalTool v15; // ecx
  __int64 v16; // rcx

  v4 = _Mid - _First;
  v6 = _Last - _First;
  v8 = v6;
  v9 = v4;
  if ( v4 )
  {
    do
    {
      v10 = v8;
      v8 = v9;
      v9 = v10 % v9;
    }
    while ( v9 );
    if ( v8 < v6 && v8 > 0 )
    {
      v11 = &_First[v8];
      v12 = v4;
      do
      {
        v13 = &v11[v12];
        v14 = v11;
        if ( &v11[v12] == _Last )
          v13 = _First;
        do
        {
          v15 = *v14;
          *v14 = *v13;
          v14 = v13;
          *v13 = v15;
          v16 = _Last - v13;
          if ( v4 >= v16 )
            v13 = &_First[v4 - v16];
          else
            v13 = (InputDialCommon::InputDialMenuGlobalTool *)((char *)v13 + v12 * 4);
        }
        while ( v13 != v11 );
        --v8;
        --v11;
      }
      while ( v8 > 0 );
    }
  }
}
