/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18002B08C
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180044D40 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x1800291FC (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddProcess(
        CBamThrottleSettings *this,
        unsigned int ProcessId,
        int InFocus,
        int Minimized)
{
  utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *p_Processes; // rsi
  unsigned __int64 v7; // r8
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v8; // rdx
  utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *FirstPtr; // rax
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *MyDnext; // rdx
  CTrackedProcess *v11; // rdi
  __int64 v12; // rax
  int Visible; // eax
  utl::integral_constant<bool,0> v14; // r8
  BOOL v15; // ecx
  int v16; // eax
  HRESULT hr; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-85h] BYREF
  int v19; // [rsp+38h] [rbp-81h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-79h] BYREF
  utl::pair<unsigned long,CTrackedProcess *> __formal; // [rsp+50h] [rbp-69h] BYREF
  utl::pair<utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > >,bool> result; // [rsp+60h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+70h] [rbp-49h] BYREF
  int v24; // [rsp+130h] [rbp+77h] BYREF
  int v25; // [rsp+138h] [rbp+7Fh] BYREF

  v25 = Minimized;
  v24 = InFocus;
  p_Processes = &this->_Processes;
  if ( this->_Processes._MyBuckets )
  {
    v7 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * ProcessId) ^ ((0xFF51AFD7ED558CCDuLL * ProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * ProcessId) ^ ((0xFF51AFD7ED558CCDuLL * ProcessId) >> 33))) >> 33);
    v8 = &this->_Processes._MyBuckets[v7 & ((8LL << this->_Processes._MyTableSize) - 1)];
    FirstPtr = (utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *)v8->_FirstPtr;
    if ( v8->_FirstPtr )
    {
      MyDnext = v8->_LastPtr->_MyDnext;
      while ( FirstPtr != (utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *)MyDnext )
      {
        if ( FirstPtr->_MyBuckets >= (utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *)v7 )
        {
          if ( FirstPtr->_MyBuckets > (utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *)v7 )
            break;
          if ( ProcessId == LODWORD(FirstPtr->_MySize) )
            goto LABEL_8;
        }
        FirstPtr = (utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *)FirstPtr->_MyList._MyHead._MyDnext;
      }
    }
  }
  FirstPtr = &this->_Processes;
LABEL_8:
  if ( FirstPtr != p_Processes )
  {
    v11 = *(CTrackedProcess **)&FirstPtr->_MyTableSize;
    if ( !this->_MaximizedWindowAlreadyEnumerated )
    {
      if ( Minimized )
      {
LABEL_33:
        v11->_Minimized = 1;
LABEL_13:
        if ( v24 )
          v11->_InFocus = 1;
        goto LABEL_15;
      }
      v11->_Visible = 1;
      Minimized = v25;
    }
    if ( !Minimized )
      goto LABEL_13;
    goto LABEL_33;
  }
  v11 = (CTrackedProcess *)operator new(0x10uLL, &std::nothrow);
  if ( v11 )
  {
    v15 = !this->_MaximizedWindowAlreadyEnumerated && !v25;
    v16 = v24;
    v11->_Minimized = v25;
    v11->_Visible = v15;
    v11->_InFocus = v16;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    __formal.first = ProcessId;
    __formal.second = v11;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      p_Processes,
      &result,
      v14,
      0LL,
      &__formal);
    if ( result.first._MyNodePtr )
    {
LABEL_15:
      v12 = 0LL;
      goto LABEL_16;
    }
  }
  v12 = 2147942414LL;
LABEL_16:
  hr = v12;
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&v18;
    _TlgData[3].Ptr = (unsigned __int64)&v24;
    _TlgData[4].Ptr = (unsigned __int64)&v25;
    v18 = ProcessId;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    if ( v11 )
      Visible = v11->_Visible;
    else
      Visible = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[6].Reserved = 0;
    v19 = Visible;
    _TlgData[5].Ptr = (unsigned __int64)&v19;
    _TlgData[6].Ptr = (unsigned __int64)&hr;
    _TlgData[5].Size = 4;
    _TlgData[6].Size = 4;
    HIDWORD(EventDescriptor.Keyword) = 0;
    *(_QWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_4._TlgLevel;
    _TlgData[0].Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&TlgEvent_4._TlgChannel - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    _TlgData[0].Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_4._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 58;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 7u, _TlgData);
    return (unsigned int)hr;
  }
  return v12;
}
