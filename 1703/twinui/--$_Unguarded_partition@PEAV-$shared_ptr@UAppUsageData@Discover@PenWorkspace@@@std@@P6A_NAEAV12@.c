/*
 * XREFs of ??$_Unguarded_partition@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YA?AU?$pair@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAV12@@0@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV20@1@Z@Z @ 0x18036EF10
 * Callers:
 *     ??$_Sort@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0_JP6A_NAEAV10@2@Z@Z @ 0x18036ECF8 (--$_Sort@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@_JP6A_NAEAV12@0@Z@std@@YAXP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_Median@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z @ 0x18036EB8C (--$_Median@PEAV-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXP.c)
 */

std::pair<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,std::shared_ptr<PenWorkspace::Discover::AppUsageData> *> *__fastcall std::_Unguarded_partition<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        std::pair<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,std::shared_ptr<PenWorkspace::Discover::AppUsageData> *> *result,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_First,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Last,
        bool (__fastcall *_Pred)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> *, std::shared_ptr<PenWorkspace::Discover::AppUsageData> *))
{
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v7; // rbx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v8; // rdi
  unsigned __int64 v9; // rsi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v10; // rsi
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v11; // r14
  std::_Ref_count_base *Rep; // rcx
  PenWorkspace::Discover::AppUsageData *Ptr; // rcx
  bool v14; // zf
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v15; // r15
  std::_Ref_count_base *v16; // rcx
  PenWorkspace::Discover::AppUsageData *v17; // rcx
  std::_Ref_count_base *v18; // rcx
  PenWorkspace::Discover::AppUsageData *v19; // rcx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> *v20; // rdx
  std::_Ref_count_base *v21; // rcx
  PenWorkspace::Discover::AppUsageData *v22; // rcx
  std::_Ref_count_base *v23; // rcx
  PenWorkspace::Discover::AppUsageData *v24; // rcx
  std::_Ref_count_base *v25; // rax
  std::_Ref_count_base *v26; // rcx
  PenWorkspace::Discover::AppUsageData *v27; // rcx
  std::_Ref_count_base *v28; // rcx
  PenWorkspace::Discover::AppUsageData *v29; // rcx
  std::pair<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,std::shared_ptr<PenWorkspace::Discover::AppUsageData> *> *v30; // rax

  v7 = &_First[(_Last - _First) / 2];
  std::_Median<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
    _First,
    v7,
    _Last - 1,
    _Pred);
  v8 = v7 + 1;
  if ( _First < v7 )
  {
    do
    {
      v9 = (unsigned __int64)&v7[-1];
      if ( _Pred(v7 - 1, v7) )
        break;
      if ( _Pred(v7, v7 - 1) )
        break;
      --v7;
    }
    while ( (unsigned __int64)_First < v9 );
  }
  while ( v8 < _Last && !_Pred(v8, v7) && !_Pred(v7, v8) )
    ++v8;
  v10 = v8;
  v11 = v7;
  while ( 1 )
  {
    if ( v10 < _Last )
    {
      if ( _Pred(v7, v10) )
        goto LABEL_15;
      if ( !_Pred(v10, v7) )
      {
        Rep = v8->_Rep;
        v8->_Rep = v10->_Rep;
        v10->_Rep = Rep;
        Ptr = v8->_Ptr;
        v8->_Ptr = v10->_Ptr;
        v10->_Ptr = Ptr;
LABEL_14:
        ++v8;
        goto LABEL_15;
      }
    }
    v14 = v11 == _First;
    if ( v11 > _First )
    {
      v15 = v11 - 1;
      do
      {
        if ( !_Pred(v15, v7) )
        {
          if ( _Pred(v7, v15) )
            break;
          --v7;
          v16 = v7->_Rep;
          v7->_Rep = v15->_Rep;
          v15->_Rep = v16;
          v17 = v7->_Ptr;
          v7->_Ptr = v15->_Ptr;
          v15->_Ptr = v17;
        }
        --v11;
        --v15;
      }
      while ( _First < v11 );
      v14 = v11 == _First;
    }
    if ( v14 )
      break;
    --v11;
    if ( v10 == _Last )
    {
      if ( v11 != --v7 )
      {
        v23 = v11->_Rep;
        v11->_Rep = v7->_Rep;
        v7->_Rep = v23;
        v24 = v11->_Ptr;
        v11->_Ptr = v7->_Ptr;
        v7->_Ptr = v24;
      }
      v25 = v8[-1]._Rep;
      --v8;
      v26 = v7->_Rep;
      v7->_Rep = v25;
      v8->_Rep = v26;
      v27 = v7->_Ptr;
      v7->_Ptr = v8->_Ptr;
      v8->_Ptr = v27;
    }
    else
    {
      v28 = v10->_Rep;
      v10->_Rep = v11->_Rep;
      v11->_Rep = v28;
      v29 = v10->_Ptr;
      v10->_Ptr = v11->_Ptr;
      v11->_Ptr = v29;
LABEL_15:
      ++v10;
    }
  }
  if ( v10 != _Last )
  {
    if ( v8 != v10 )
    {
      v18 = v7->_Rep;
      v7->_Rep = v8->_Rep;
      v8->_Rep = v18;
      v19 = v7->_Ptr;
      v7->_Ptr = v8->_Ptr;
      v8->_Ptr = v19;
    }
    v20 = v7++;
    v21 = v20->_Rep;
    v20->_Rep = v10->_Rep;
    v10->_Rep = v21;
    v22 = v20->_Ptr;
    v20->_Ptr = v10->_Ptr;
    v10->_Ptr = v22;
    goto LABEL_14;
  }
  v30 = result;
  result->first = v7;
  result->second = v8;
  return v30;
}
