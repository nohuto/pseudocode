/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180128EB4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180128CAC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x180007890 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012891C (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18015742C (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // cl
  char v5; // dl
  char v6; // al
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // cl
  char v11; // al
  char v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>((char *)this + 8, (char *)a2 + 8);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  *((_BYTE *)this + 44) = *((_BYTE *)a2 + 44);
  *((_BYTE *)this + 45) = *((_BYTE *)a2 + 45);
  *((_BYTE *)this + 46) = *((_BYTE *)a2 + 46);
  *((_BYTE *)this + 47) = *((_BYTE *)a2 + 47);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  std::wstring::wstring((__int64)this + 56);
  std::wstring::wstring((__int64)this + 88);
  std::wstring::wstring((__int64)this + 120);
  std::wstring::wstring((__int64)this + 152);
  `eh vector copy constructor iterator'((char *)this + 184, (char *)a2 + 184, 16LL, 5LL);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (__int64 *)this + 33,
    (__int64 *)a2 + 33);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 36,
    (__int64 *)a2 + 36);
  *((_QWORD *)this + 38) = *((_QWORD *)a2 + 38);
  *((_DWORD *)this + 78) = *((_DWORD *)a2 + 78);
  *((_DWORD *)this + 79) = *((_DWORD *)a2 + 79);
  *((_DWORD *)this + 80) = *((_DWORD *)a2 + 80);
  *((_BYTE *)this + 324) ^= (*((_BYTE *)a2 + 324) ^ *((_BYTE *)this + 324)) & 1;
  v4 = *((_BYTE *)this + 324) ^ (*((_BYTE *)a2 + 324) ^ *((_BYTE *)this + 324)) & 2;
  *((_BYTE *)this + 324) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 324) ^ v4) & 4;
  *((_BYTE *)this + 324) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 324) ^ v5) & 8;
  *((_BYTE *)this + 324) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 324) ^ v6) & 0x10;
  *((_BYTE *)this + 324) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 324) ^ v7) & 0x20;
  *((_BYTE *)this + 324) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 324) ^ v8) & 0x40;
  *((_BYTE *)this + 324) = v9;
  *((_BYTE *)this + 324) = *((_BYTE *)a2 + 324) ^ (*((_BYTE *)a2 + 324) ^ v9) & 0x7F;
  *((_BYTE *)this + 325) ^= (*((_BYTE *)a2 + 325) ^ *((_BYTE *)this + 325)) & 1;
  v10 = *((_BYTE *)this + 325) ^ (*((_BYTE *)this + 325) ^ *((_BYTE *)a2 + 325)) & 2;
  *((_BYTE *)this + 325) = v10;
  v11 = v10 ^ (*((_BYTE *)a2 + 325) ^ v10) & 4;
  *((_BYTE *)this + 325) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 325) ^ v11) & 8;
  *((_BYTE *)this + 325) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 325) ^ v12) & 0x10;
  *((_BYTE *)this + 325) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 325) ^ v13) & 0x20;
  *((_BYTE *)this + 325) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 325) ^ v14) & 0x40;
  *((_BYTE *)this + 325) = v15;
  *((_BYTE *)this + 325) = *((_BYTE *)a2 + 325) ^ (*((_BYTE *)a2 + 325) ^ v15) & 0x7F;
  return this;
}
