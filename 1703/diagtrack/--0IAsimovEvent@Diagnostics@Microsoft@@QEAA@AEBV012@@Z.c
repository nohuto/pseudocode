/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18004BA28
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18000951C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18004D6B4 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // al
  char v5; // cl
  char v6; // al
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // cl

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>((char *)this + 8, (char *)a2 + 8);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  std::wstring::wstring((const void **)this + 5, (const void **)a2 + 5);
  *((_BYTE *)this + 72) = *((_BYTE *)a2 + 72);
  std::wstring::wstring((const void **)this + 10, (const void **)a2 + 10);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 28);
  *((_DWORD *)this + 29) = *((_DWORD *)a2 + 29);
  *((_BYTE *)this + 120) ^= (*((_BYTE *)a2 + 120) ^ *((_BYTE *)this + 120)) & 1;
  v4 = *((_BYTE *)this + 120) ^ (*((_BYTE *)a2 + 120) ^ *((_BYTE *)this + 120)) & 2;
  *((_BYTE *)this + 120) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 120) ^ v4) & 4;
  *((_BYTE *)this + 120) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 120) ^ v5) & 8;
  *((_BYTE *)this + 120) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 120) ^ v6) & 0x10;
  *((_BYTE *)this + 120) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 120) ^ v7) & 0x20;
  *((_BYTE *)this + 120) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 120) ^ v8) & 0x40;
  *((_BYTE *)this + 120) = v9;
  *((_BYTE *)this + 120) = *((_BYTE *)a2 + 120) ^ (*((_BYTE *)a2 + 120) ^ v9) & 0x7F;
  *((_BYTE *)this + 121) ^= (*((_BYTE *)a2 + 121) ^ *((_BYTE *)this + 121)) & 1;
  v10 = *((_BYTE *)this + 121) ^ (*((_BYTE *)this + 121) ^ *((_BYTE *)a2 + 121)) & 2;
  *((_BYTE *)this + 121) = v10;
  *((_BYTE *)this + 121) = v10 ^ (v10 ^ *((_BYTE *)a2 + 121)) & 4;
  return this;
}
